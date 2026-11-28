/*
 * XREFs of ?_ShouldExcludeFileFromHardLink@@YGHPBG@Z @ 0x69C1A479
 * Callers:
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z @ 0x69C1A43D (-_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 */

BOOL __thiscall _ShouldExcludeFileFromHardLink(const WCHAR *this)
{
  BOOL result; // eax

  if ( PathIsEqualOrSubFolder((LPCWCH)0x26, this) )
    return 1;
  result = PathIsEqualOrSubFolder((LPCWCH)0x24, this);
  if ( result )
    return 1;
  return result;
}
