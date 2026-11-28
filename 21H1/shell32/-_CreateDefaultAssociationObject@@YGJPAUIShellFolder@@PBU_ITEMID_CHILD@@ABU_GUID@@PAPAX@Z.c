/*
 * XREFs of ?_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69A60C30
 * Callers:
 *     <none>
 * Callees:
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 */

HRESULT __stdcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        ITEMIDLIST *a2,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT v4; // esi
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-230h]
  unsigned int *v8; // [esp+4h] [ebp-22Ch]
  struct IBindCtx v9; // [esp+10h] [ebp-220h] BYREF
  LPVOID pv; // [esp+14h] [ebp-21Ch] BYREF
  ASSOCIATIONELEMENT rgClasses; // [esp+18h] [ebp-218h] BYREF
  WCHAR pszBuf[260]; // [esp+24h] [ebp-20Ch] BYREF

  v9.__vftable = 0;
  v4 = -2147467263;
  pv = a2;
  _GetAttributesFromFolderAndIDList(a2, a1, (struct IShellFolder *)a2, (IShellFolder *)0x68000000, &v9, v7, v8);
  if ( ((unsigned int)v9.__vftable & 0x40000000) == 0
    || (v4 = DisplayNameOfW(
               (CControlPanelCategoryFolder *)a1,
               (const struct _ITEMID_CHILD *)pv,
               (enum CPVIEW)0x8000,
               pszBuf,
               0x104u),
        v4 < 0)
    || (v4 = SHSimpleIDListFromAttributesAndFlags(pszBuf, v5, (LPITEMIDLIST *)&pv), v4 < 0)
    || (v4 = SHGetUIObjectFromFullPIDL((LPCITEMIDLIST)pv, 0, (int)riid, ppv), CoTaskMemFree(pv), v4 < 0) )
  {
    if ( ((unsigned int)v9.__vftable & 0x28000000) != 0 )
    {
      rgClasses.hkClass = 0;
      rgClasses.pszClass = 0;
      rgClasses.ac = ASSOCCLASS_FOLDER;
      return AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
  }
  return v4;
}
