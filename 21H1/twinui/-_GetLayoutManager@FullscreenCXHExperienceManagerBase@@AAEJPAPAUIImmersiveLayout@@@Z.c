/*
 * XREFs of ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102FF889
 * Callers:
 *     ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z @ 0x102FF6F0 (-UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102FFB80 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::_GetLayoutManager(RTL_SRWLOCK *this, struct IImmersiveLayout **a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppvOut = 0;
  v13 = 1;
  v2.Ptr = this->Ptr;
  punk[0] = 0;
  v3 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v2.Ptr + 4);
  if ( v3 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v3)(
      v3,
      this,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v13 = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v4 = IUnknown_QueryService(
         punk[0],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  LOBYTE(v13) = 0;
  v5 = (void *)v4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( (int)v5 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, SID *, GUID *, struct IImmersiveLayout **))(*(_DWORD *)ppvOut + 36))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 36),
                   ppvOut,
                   0,
                   &SID_ImmersiveLayout,
                   &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   a2);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        103,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      102,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5,
      v8,
      v9,
      v10);
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v5;
}
