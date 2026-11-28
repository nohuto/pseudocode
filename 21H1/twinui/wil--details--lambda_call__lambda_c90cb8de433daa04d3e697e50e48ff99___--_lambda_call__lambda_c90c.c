/*
 * XREFs of wil::details::lambda_call__lambda_c90cb8de433daa04d3e697e50e48ff99___::_lambda_call__lambda_c90cb8de433daa04d3e697e50e48ff99___ @ 0x10230A50
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102313B0 (-DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10231490 (-DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::details::lambda_call__lambda_c90cb8de433daa04d3e697e50e48ff99___::_lambda_call__lambda_c90cb8de433daa04d3e697e50e48ff99___(
        _BYTE *this)
{
  int result; // eax
  int v2; // [esp-Ch] [ebp-Ch]

  if ( this[8] )
  {
    this[8] = 0;
    v2 = **(_DWORD **)this;
    return (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 24))(
             *(_DWORD *)(*(_DWORD *)v2 + 24),
             v2,
             **((_DWORD **)this + 1));
  }
  return result;
}
