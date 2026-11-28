/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AAEPAGXZ @ 0x69C7B422
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStringPropertyAlloc@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69B83610 (-GetStringPropertyAlloc@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

PWSTR __thiscall CNewMenu::_GetTypeInfoFromAssoc(CNewMenu *this)
{
  const ITEMIDLIST *v3; // [esp-14h] [ebp-28h]
  const struct _tagpropertykey *v4; // [esp+0h] [ebp-14h]
  const struct _tagpropertykey *v5; // [esp+0h] [ebp-14h]
  LPCITEMIDLIST ppidlLast; // [esp+4h] [ebp-10h] BYREF
  PWSTR v7; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v3 = (const ITEMIDLIST *)*((_DWORD *)this + 10);
  v7 = 0;
  if ( SHBindToFolderIDListParentEx(0, v3, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    GetStringPropertyAlloc(
      (int)ppidlLast,
      (int)ppv,
      (struct IShellFolder2 *)&PKEY_NewMenuPreferredTypes,
      (PWSTR *)this + 15,
      v4,
      (unsigned __int16 **)ppidlLast);
    GetStringPropertyAlloc(
      (int)ppidlLast,
      (int)ppv,
      (struct IShellFolder2 *)&PKEY_NewMenuAllowedTypes,
      &v7,
      v5,
      (unsigned __int16 **)ppidlLast);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
