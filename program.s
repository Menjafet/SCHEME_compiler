.global _scheme_entry           // Entry point for macOS
.align 2                // Align instructions to a 4-byte boundary

_scheme_entry:
        mov     w0, 42
        ret

        