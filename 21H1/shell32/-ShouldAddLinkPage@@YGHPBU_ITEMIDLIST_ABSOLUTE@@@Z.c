/*
 * XREFs of ?ShouldAddLinkPage@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C49C18
 * Callers:
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetUInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAK@Z @ 0x698F7594 (-GetUInt32Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAK@Z.c)
 *     _PathIsLnk@4 @ 0x698FAF25 (_PathIsLnk@4.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall ShouldAddLinkPage(const ITEMIDLIST *this)
{
  BOOL IsLnk; // edi
  const struct _tagpropertykey *v3; // [esp+0h] [ebp-228h]
  unsigned int *v4; // [esp+4h] [ebp-224h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-21Ch] BYREF
  void *ppv; // [esp+10h] [ebp-218h] BYREF
  ULONG v7; // [esp+14h] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+18h] [ebp-210h] BYREF

  IsLnk = 0;
  if ( SHBindToFolderIDListParentEx(0, this, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           (enum CPVIEW)0x8000,
           pszPath,
           0x104u) < 0
      || !(IsLnk = PathIsLnk(pszPath)) )
    {
      v7 = 0;
      if ( GetUInt32Property((int)ppidlLast, (int)ppv, (struct IShellFolder2 *)&PKEY_FileReparsePointTag, &v7, v3, v4) >= 0
        && v7 == -1610612724 )
      {
        IsLnk = 1;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return IsLnk;
}
