/*
 * XREFs of ?_FixDriveDisplayName@@YGHPBG0PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B4590B
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     _IsSpecialFolderChild@12 @ 0x69CB3365 (_IsSpecialFolderChild@12.c)
 */

BOOL __userpurge _FixDriveDisplayName@<eax>(
        _WORD *a1@<edx>,
        int a2@<ecx>,
        LPCITEMIDLIST pidl2,
        const unsigned __int16 *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  int v5; // esi

  v5 = 0;
  if ( (((unsigned int)a1 - a2) & 0xFFFFFFFE) == 6 && *a1 && !StrCmpNW((PCWSTR)(a2 + 2), L":\\", 2) )
    return IsSpecialFolderChild(pidl2, 17, 1) != 0;
  return v5;
}
