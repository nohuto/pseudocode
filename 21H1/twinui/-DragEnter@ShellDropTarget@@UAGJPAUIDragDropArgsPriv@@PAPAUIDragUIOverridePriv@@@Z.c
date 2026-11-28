/*
 * XREFs of ?DragEnter@ShellDropTarget@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x102303B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ShellDropTarget::DragEnter(
        ShellDropTarget *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IDragDropArgsPriv *, struct IDragUIOverridePriv **))(**((_DWORD **)this + 8) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 8) + 12),
           *((_DWORD *)this + 8),
           a2,
           a3);
}
