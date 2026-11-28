/*
 * XREFs of ?_IsDiscPopulated@CPrepareDiscDialog@@AAEHXZ @ 0x69C5B01B
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CPrepareDiscDialog::_IsDiscPopulated(CPrepareDiscDialog *this)
{
  int v2; // [esp-4h] [ebp-14h]
  DWORD FileSystemFlags; // [esp+0h] [ebp-10h] BYREF
  WCHAR pszRoot[4]; // [esp+4h] [ebp-Ch] BYREF

  v2 = *((_DWORD *)this + 2);
  pszRoot[0] = 0;
  PathBuildRootW(pszRoot, v2);
  return GetVolumeInformationW(pszRoot, 0, 0, 0, 0, &FileSystemFlags, 0, 0);
}
