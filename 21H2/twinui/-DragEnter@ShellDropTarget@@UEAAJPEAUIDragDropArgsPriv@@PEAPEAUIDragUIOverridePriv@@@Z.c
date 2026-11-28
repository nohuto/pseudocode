/*
 * XREFs of ?DragEnter@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801EF990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::DragEnter(
        ShellDropTarget *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *, struct IDragUIOverridePriv **))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
