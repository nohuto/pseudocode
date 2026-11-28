/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AAEJH@Z @ 0x698B7E5B
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UAGJPAUIUnknown@@@Z @ 0x698B7830 (-SetSite@CPreviewThumbnailInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  HRESULT v3; // edi
  _DWORD *v4; // esi
  HRESULT Service; // [esp+10h] [ebp-1Ch]
  IUnknown *punkTarget; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  if ( a2 )
  {
    ppvOut[0] = 0;
    v9 = 0;
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 35),
                &IID_IFolderView,
                &_GUID_000214e3_0000_0000_c000_000000000046,
                ppvOut);
    if ( Service >= 0 )
    {
      punkTarget = 0;
      LOBYTE(v9) = 1;
      Service = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, IUnknown **))(*(_DWORD *)ppvOut[0] + 60))(
                  *(_DWORD *)(*(_DWORD *)ppvOut[0] + 60),
                  ppvOut[0],
                  0,
                  &_GUID_00020400_0000_0000_c000_000000000046,
                  &punkTarget);
      if ( Service >= 0 )
      {
        Service = ConnectToConnectionPoint(
                    this != 0 ? (IUnknown *)this + 36 : 0,
                    &DIID_DShellFolderViewEvents,
                    1,
                    punkTarget,
                    (DWORD *)this + 55,
                    0);
        if ( Service >= 0 )
          IUnknown_Set((IUnknown **)this + 56, punkTarget);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punkTarget);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
    return Service;
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 224);
    v3 = ConnectToConnectionPoint(
           this != 0 ? (IUnknown *)this + 36 : 0,
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 56),
           (DWORD *)this + 55,
           0);
    SafeRelease<IDispatch>(v4);
    *v4 = 0;
  }
  return v3;
}
