/*
 * XREFs of ?_OnRename@CSFToolbar@@IAEJPBUtagPOINT@@H@Z @ 0x69CDAA9C
 * Callers:
 *     ?_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z @ 0x69CD9ABD (-_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoModal@CRenameDialog@@QAEJPAUHWND__@@@Z @ 0x69CD73A4 (-DoModal@CRenameDialog@@QAEJPAUHWND__@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __thiscall CSFToolbar::_OnRename(IUnknown *punk, const struct tagPOINT *a2, unsigned int a3)
{
  int v3; // ebx
  IUnknown_vtbl *v5; // eax
  HWND Parent; // eax
  BOOL v7; // edi
  IUnknown_vtbl *v9; // [esp-4h] [ebp-24Ch]
  struct _ITEMID_CHILD *pv; // [esp+10h] [ebp-238h]
  int v12; // [esp+18h] [ebp-230h]
  void *ppv; // [esp+1Ch] [ebp-22Ch] BYREF
  void *ppvOut; // [esp+20h] [ebp-228h] BYREF
  HWND phwnd; // [esp+24h] [ebp-224h] BYREF
  _BYTE v16[8]; // [esp+28h] [ebp-220h] BYREF
  IUnknown_vtbl *v17; // [esp+30h] [ebp-218h]
  struct _ITEMID_CHILD *v18; // [esp+34h] [ebp-214h]

  v3 = 0;
  pv = CSFToolbar::_IDToPidl((CSFToolbar *)punk, a3, 0);
  if ( !pv )
    return -2147024882;
  v5 = (IUnknown_vtbl *)((int (__thiscall *)(IUnknown *))punk->__vftable[12].Release)(punk);
  punk[61].__vftable = v5;
  SetWindowPos((HWND)v5, 0, a2->x, a2->y, 0, 0, 0x15u);
  ppv = 0;
  ppvOut = 0;
  IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
  IUnknown_QueryService(
    (IUnknown *)ppv,
    (const GUID *const)&SID_STopLevelBrowser,
    &_GUID_00000000_0000_0000_c000_000000000046,
    &ppvOut);
  v12 = IUnknown_EnableModeless(ppvOut, 0);
  phwnd = 0;
  IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
  Parent = phwnd;
  v7 = 0;
  if ( phwnd )
  {
    while ( (GetWindowLongW(Parent, -16) & 0x40000000) != 0 )
    {
      Parent = GetParent(phwnd);
      phwnd = Parent;
      if ( !Parent )
        goto LABEL_7;
    }
    Parent = phwnd;
LABEL_7:
    if ( Parent )
      v7 = !EnableWindow(Parent, 0);
  }
  v9 = punk[61].__vftable;
  v17 = punk[38].__vftable;
  v18 = pv;
  if ( !CRenameDialog::DoModal((CRenameDialog *)v16, (HWND)v9) )
    ((void (__thiscall *)(IUnknown *))punk->__vftable[5].Release)(punk);
  if ( phwnd )
    EnableWindow(phwnd, v7);
  if ( v12 >= 0 )
    IUnknown_EnableModeless(ppvOut, 1);
  SafeRelease<IUnknown>((ElementWrapper **)&ppvOut);
  SafeRelease<IUnknown>((ElementWrapper **)&ppv);
  CoTaskMemFree(pv);
  return v3;
}
