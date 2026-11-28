/*
 * XREFs of ?SetParentAndItem@CInfoTip@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A85C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CInfoTip::SetParentAndItem(
        CInfoTip *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4)
{
  int result; // eax

  if ( a3 )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, char *))a3->lpVtbl->QueryInterface)(
      a3->lpVtbl->QueryInterface,
      a3,
      &_GUID_000214e6_0000_0000_c000_000000000046,
      (char *)this + 8);
  }
  if ( a4 )
    Pidl_Set((volatile __int32 *)this + 3, a4);
  result = 0;
  if ( !*((_DWORD *)this + 2) || !*((_DWORD *)this + 3) )
    return -2147467259;
  return result;
}
