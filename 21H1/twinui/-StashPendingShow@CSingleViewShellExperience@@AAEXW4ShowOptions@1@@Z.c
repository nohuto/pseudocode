/*
 * XREFs of ?StashPendingShow@CSingleViewShellExperience@@AAEXW4ShowOptions@1@@Z @ 0x1025E1A5
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSingleViewShellExperience::StashPendingShow(_DWORD *this, char a2)
{
  int result; // eax

  result = 0;
  this[12] = 0;
  this[11] = 1;
  if ( (a2 & 1) != 0 )
  {
    this[12] = 1;
    result = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    result |= 2u;
    this[12] = result;
  }
  if ( (a2 & 4) != 0 )
  {
    result |= 4u;
    this[12] = result;
  }
  return result;
}
