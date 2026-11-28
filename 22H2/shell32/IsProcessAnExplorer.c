/*
 * XREFs of IsProcessAnExplorer @ 0x1800C1FB0
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002FB20 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800437E0 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800C1F20 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18032CE98 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180339350 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x1803CE370 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800C2040 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180700B68;
  if ( !dword_180700B68 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && IsShellExecutablePath(Filename) )
    {
      result = 1LL;
      dword_180700B68 = 1;
      return result;
    }
    v0 = 2;
    dword_180700B68 = 2;
  }
  return v0 == 1;
}
