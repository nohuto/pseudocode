/*
 * XREFs of ?DragLeave@ShellDropTarget@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102303E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ShellDropTarget::DragLeave(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IDragDropArgsPriv *))(**((_DWORD **)this + 8) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 8) + 20),
           *((_DWORD *)this + 8),
           a2);
}
