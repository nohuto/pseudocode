/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AAEJXZ @ 0x69BFB254
 * Callers:
 *     ?SetSite@CBarrierPage@@UAGJPAUIUnknown@@@Z @ 0x69BFB150 (-SetSite@CBarrierPage@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@COfflineMachinePage@@UAGJPAUIUnknown@@@Z @ 0x69BFB180 (-SetSite@COfflineMachinePage@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // eax
  void **v3; // esi
  HRESULT Service; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  struct IUnknown v8; // [esp+Ch] [ebp-8h] BYREF

  v2 = (IUnknown *)*((_DWORD *)this + 35);
  v3 = (void **)((char *)this + 164);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &_GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 41) >= 0
      || (Service = IUnknown_QueryService(
                      *((IUnknown **)this + 35),
                      (const GUID *const)&SID_STopLevelBrowser,
                      &_GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                      v3),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  this != 0 ? (IUnknown *)this + 38 : 0,
                  &DIID_DWebBrowserEvents2,
                  1,
                  *((IUnknown **)this + 41),
                  (DWORD *)this + 40,
                  0);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryCurrentItem(*((IUnknown **)this + 35), &v8, v6, v7);
        if ( Service >= 0 )
        {
          Service = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, char *))v8.QueryInterface + 5))(
                      *((_DWORD *)v8.QueryInterface + 5),
                      v8.__vftable,
                      -2146975743,
                      (char *)this + 156);
          (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v8.QueryInterface + 2))(
            *((_DWORD *)v8.QueryInterface + 2),
            v8.__vftable);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                this != 0 ? (IUnknown *)this + 38 : 0,
                &DIID_DWebBrowserEvents2,
                0,
                (IUnknown *)*v3,
                (DWORD *)this + 40,
                0);
    SafeRelease<IFolderFilter>((int *)v3);
    CoTaskMemFree(*((LPVOID *)this + 39));
    *((_DWORD *)this + 39) = 0;
  }
  return Service;
}
