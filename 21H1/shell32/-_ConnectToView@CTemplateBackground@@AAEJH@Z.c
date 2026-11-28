/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3
 * Callers:
 *     ?SetSite@CTemplateBackground@@UAGJPAUIUnknown@@@Z @ 0x698CB5F0 (-SetSite@CTemplateBackground@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0 (-Release@CShellFolderView@@UAGKXZ.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL fConnect)
{
  HRESULT v3; // ebx
  int (*v5)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // esi
  int ItemObject; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  unsigned int (__stdcall *v8)(CDefView *__hidden); // esi
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *punkTarget; // [esp+10h] [ebp-8h] BYREF

  if ( fConnect )
  {
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 35),
           &IID_IFolderView,
           &_GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v5 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)ppvOut + 60);
      if ( v5 == CDefView::GetItemObject )
        ItemObject = CDefView::GetItemObject(
                       (CDefView *)ppvOut,
                       0,
                       &_GUID_00020400_0000_0000_c000_000000000046,
                       (void **)&punkTarget);
      else
        ItemObject = ((int (__thiscall *)(int (*)(CDefView *__hidden, unsigned int, const struct _GUID *, void **), void *, _DWORD, GUID *, IUnknown **))v5)(
                       v5,
                       ppvOut,
                       0,
                       &_GUID_00020400_0000_0000_c000_000000000046,
                       &punkTarget);
      v3 = ItemObject;
      if ( ItemObject >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               this != 0 ? (IUnknown *)this + 37 : 0,
               &DIID_DShellFolderViewEvents,
               fConnect,
               punkTarget,
               (DWORD *)this + 38,
               0);
        if ( v3 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 39, (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)this + 40, punkTarget);
        }
        Release = punkTarget->Release;
        if ( (char *)Release == (char *)CShellFolderView::Release )
          CShellFolderView::Release((CShellFolderView *)punkTarget);
        else
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Release)(
            punkTarget->Release,
            punkTarget);
      }
      v8 = *(unsigned int (__stdcall **)(CDefView *__hidden))(*(_DWORD *)ppvOut + 8);
      if ( v8 == CDefView::Release )
        CDefView::Release((CDefView *)ppvOut);
      else
        ((void (__thiscall *)(_DWORD, void *))v8)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  else
  {
    v3 = ConnectToConnectionPoint(
           this != 0 ? (IUnknown *)this + 37 : 0,
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 40),
           (DWORD *)this + 38,
           0);
    SafeRelease<IShellView>((char *)this + 156);
    SafeRelease<IDispatch>((char *)this + 160);
  }
  return v3;
}
