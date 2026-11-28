/*
 * XREFs of _IsProcessAnExplorer@0 @ 0x69964FC0
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z @ 0x698C3B40 (-QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B22DAD (-_CenterWindowOverTileOwner@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AAEXXZ @ 0x69B2BE4A (-_UpdateSQM@COperationStatusService@@AAEXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920 (-v_AllowVerb@CTaskbandPin@@MAEHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YG_NPBG@Z @ 0x6996502D (-IsShellExecutablePath@@YG_NPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall IsProcessAnExplorer()
{
  int v0; // ecx
  int result; // eax
  const unsigned __int16 *Filename; // [esp+0h] [ebp-20Ch] BYREF

  v0 = (int)dword_69D43BEC;
  if ( !dword_69D43BEC )
  {
    if ( GetModuleFileNameW(0, (LPWSTR)&Filename, 0x104u) && IsShellExecutablePath(Filename) )
    {
      result = 1;
      dword_69D43BEC = (HMODULE)1;
      return result;
    }
    v0 = 2;
    dword_69D43BEC = (HMODULE)2;
  }
  result = 1;
  if ( v0 != 1 )
    return 0;
  return result;
}
