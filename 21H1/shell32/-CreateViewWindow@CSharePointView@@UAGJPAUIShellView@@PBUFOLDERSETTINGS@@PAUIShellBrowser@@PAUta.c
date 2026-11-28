/*
 * XREFs of ?CreateViewWindow@CSharePointView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x69C1CA20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DestroyViewWindow@CSharePointView@@UAGJXZ @ 0x69C1CAF0 (-DestroyViewWindow@CSharePointView@@UAGJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F (-_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 */

int __stdcall CSharePointView::CreateViewWindow(
        CSharePointView *this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  _DWORD *v6; // ebx
  int WebControl; // esi
  HWND hWndParent; // [esp+14h] [ebp-8h] BYREF

  v6 = (_DWORD *)((char *)this + 1780);
  WebControl = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellBrowser *, const IID *const, void **), struct IShellBrowser *, GUID *, char *))a4->lpVtbl->QueryInterface)(
                 a4->lpVtbl->QueryInterface,
                 a4,
                 &_GUID_000214e2_0000_0000_c000_000000000046,
                 (char *)this + 1780);
  if ( WebControl >= 0 )
  {
    WebControl = (*(int (__thiscall **)(_DWORD, _DWORD, HWND *))(*(_DWORD *)*v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)*v6 + 12),
                   *v6,
                   &hWndParent);
    if ( WebControl >= 0 )
    {
      WebControl = CSharePointView::_CreateWebControl(this, hWndParent, a5);
      if ( WebControl < 0 )
      {
        CSharePointView::DestroyViewWindow((struct _GUID *)this);
      }
      else
      {
        if ( *v6 && !*((_DWORD *)this + 12) )
          IUnknown_ProfferService(*v6, &IID_IFolderView, this != 0 ? (char *)this + 16 : 0, (char *)this + 48);
        *a6 = (HWND)*((_DWORD *)this + 433);
      }
    }
  }
  return WebControl;
}
