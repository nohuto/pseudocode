/*
 * XREFs of ?_ConnectToView@ViewControl@@AAEJH@Z @ 0x698E1392
 * Callers:
 *     ?SetSite@ViewControl@@UAGJPAUIUnknown@@@Z @ 0x698E12F0 (-SetSite@ViewControl@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall ViewControl::_ConnectToView(ViewControl *this, BOOL fConnect)
{
  HRESULT v3; // edi
  _DWORD *v5; // edi
  char *v6; // esi
  IUnknown *punkTarget; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  if ( fConnect )
  {
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 35),
           &IID_IFolderView,
           &_GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 60))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 60),
             ppvOut,
             0,
             &_GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               this != 0 ? (IUnknown *)this + 36 : 0,
               &DIID_DShellFolderViewEvents,
               fConnect,
               punkTarget,
               (DWORD *)this + 38,
               0);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)this + 39, punkTarget);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punkTarget->Release)(
          punkTarget->Release,
          punkTarget);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 152);
    v6 = (char *)this + 156;
    ppvOut = (void *)ConnectToConnectionPoint(
                       this != 0 ? (IUnknown *)this + 36 : 0,
                       &DIID_DShellFolderViewEvents,
                       0,
                       *((IUnknown **)this + 39),
                       (DWORD *)this + 38,
                       0);
    SafeRelease<IDispatch>(v6);
    *v5 = 0;
    return ppvOut;
  }
  return (void *)v3;
}
