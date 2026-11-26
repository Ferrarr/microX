## RISCV Entry Point

## Flowchart

```mermaid
flowchart TD
  A["Save OpenSBI Arguments"] -->|OpenSBI v0.7+ parks secondary harts| B["Disable Supervisor-level Interrupts"] --> C["Disable Paging"] --> D["Clear BSS Section"] --> E["Set Up C Environment"] -->|If Returns| F["Spin Forever"]
```

> [!NOTE]
> OpenSBI v0.7+ parks secondary harts, older versions should modify entry.s to park hartids bnez.
