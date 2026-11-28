/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55125
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55345 (-_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  enum CPVIEW v5; // edi
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // esi
  int result; // eax
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-Ch] BYREF
  signed __int32 v10; // [esp+18h] [ebp-8h] BYREF

  pidl = a3;
  v5 = 49153;
  GetAttributesOf = a2->lpVtbl->GetAttributesOf;
  v10 = 809500672;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), struct IShellFolder *, int, LPCITEMIDLIST *, signed __int32 *))GetAttributesOf)(
         GetAttributesOf,
         a2,
         1,
         &pidl,
         &v10) >= 0
    && (((v10 & 0x30000000) != 0) & !_bittest(&v10, 0x16u)) != 0
    && (*((_BYTE *)this + 580) & 0x40) != 0 )
  {
    v5 = 16385;
  }
  result = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)pidl, v5, a4, 0x104u);
  if ( result < 0 )
  {
    result = DisplayNameOfW(
               (CControlPanelCategoryFolder *)a2,
               (const struct _ITEMID_CHILD *)pidl,
               (enum CPVIEW)(v5 & 0xFFFFBFFF),
               a4,
               0x104u);
    if ( result < 0 )
      return DisplayNameOfW(
               (CControlPanelCategoryFolder *)a2,
               (const struct _ITEMID_CHILD *)pidl,
               CPVIEW_CATEGORY,
               a4,
               0x104u);
  }
  return result;
}
