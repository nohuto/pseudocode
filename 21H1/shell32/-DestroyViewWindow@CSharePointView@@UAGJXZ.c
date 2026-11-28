/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UAGJXZ @ 0x69C1CAF0
 * Callers:
 *     ??1CSharePointView@@EAE@XZ @ 0x69C1C83A (--1CSharePointView@@EAE@XZ.c)
 *     ?CreateViewWindow@CSharePointView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x69C1CA20 (-CreateViewWindow@CSharePointView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUta.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_DestroyWebControl@CSharePointView@@AAEXXZ @ 0x69C1DC5F (-_DestroyWebControl@CSharePointView@@AAEXXZ.c)
 *     ?_SyncDocEvents@CSharePointView@@AAEXH@Z @ 0x69C1EF3D (-_SyncDocEvents@CSharePointView@@AAEXH@Z.c)
 */

int __stdcall CSharePointView::DestroyViewWindow(struct _GUID *this)
{
  struct _DPA *v1; // eax

  CSharePointView::_SyncDocEvents(this, 0);
  ConnectToConnectionPoint(
    (IUnknown *)&this->Data2,
    &DIID_DWebBrowserEvents2,
    0,
    *(IUnknown **)&this[110].Data2,
    (DWORD *)&this[109].Data4[4],
    0);
  CSharePointView::_DestroyWebControl((CSharePointView *)this);
  if ( *(_DWORD *)&this[111].Data2 && this[3].Data1 )
    IUnknown_ProfferService(*(_DWORD *)&this[111].Data2, &IID_IFolderView, 0, &this[3]);
  SafeRelease<IBrowserProgressSessionProvider>((int *)&this[111].Data2);
  v1 = *(struct _DPA **)this[111].Data4;
  if ( v1 )
  {
    DPA_DestroyCallback(v1, DPA_ILFreeCB<void>, 0);
    *(_DWORD *)this[111].Data4 = 0;
  }
  CoTaskMemFree((LPVOID)this[111].Data1);
  this[111].Data1 = 0;
  return 0;
}
