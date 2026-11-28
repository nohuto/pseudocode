/*
 * XREFs of ?OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD3DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3C4B (-IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z @ 0x69CD4105 (-_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 */

int __thiscall CQuickLinks::OnDropDDT(
        CQuickLinks *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  struct IDataObject *v6; // esi
  int v8; // ebx
  BOOL v9; // esi
  enum DATAOBJ_GET_ITEM_FLAGS v11; // [esp+0h] [ebp-220h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [esp+4h] [ebp-21Ch]
  LPVOID pv; // [esp+10h] [ebp-210h] BYREF
  unsigned __int16 v14[260]; // [esp+14h] [ebp-20Ch] BYREF

  v6 = a3;
  if ( *((_DWORD *)this + 44) != -1 )
    return CSFToolbar::OnDropDDT(this, a2, v6, a4, a5, a6);
  CQuickLinks::_CreateQuickLinksFolder(this, v14, (unsigned int)this);
  v8 = 1;
  if ( DataObj_GetIDList(1u, (int)a3, (LPITEMIDLIST *)&pv, v11, v12) < 0 )
    return CSFToolbar::OnDropDDT(this, a2, v6, a4, a5, a6);
  v9 = IsLinkSafe(*((HWND *)this - 7), (const ITEMIDLIST *)pv);
  CoTaskMemFree(pv);
  if ( v9 )
  {
    v6 = a3;
    return CSFToolbar::OnDropDDT(this, a2, v6, a4, a5, a6);
  }
  return v8;
}
