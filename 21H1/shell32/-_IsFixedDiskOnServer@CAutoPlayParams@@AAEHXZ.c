/*
 * XREFs of ?_IsFixedDiskOnServer@CAutoPlayParams@@AAEHXZ @ 0x69ACDE5D
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CAutoPlayParams::_IsFixedDiskOnServer(CAutoPlayParams *this)
{
  return (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 7) + 176))(*((_DWORD *)this + 7)) && IsOS_OS_ANYSERVER();
}
