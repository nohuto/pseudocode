/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E80D0 (-InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8480 (-InvokePrint@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E84E0 (-InvokeSearch@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8540 (-InvokeSettings@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeShare@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E85A0 (-InvokeShare@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8600 (-InvokeTapAndSend@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x101AFF34 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAppl_ea_101B2400.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x101E7C8A (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplica.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E86A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_101E86A0.c)
 */

HRESULT __thiscall CShellChromeControls::_CleanUpTitleBarState(RTL_SRWLOCK *this, struct IImmersiveApplication *a2)
{
  void **v3; // eax
  HRESULT ViewForApplication; // ebx
  int v5; // edx
  void *v6; // eax
  int v7; // edx
  void **v8; // eax
  ApplicationViewOperation *v9; // edi
  int v10; // edx
  volatile signed __int32 *v11; // esi
  struct IUnknown *v13; // [esp+0h] [ebp-34h]
  unsigned int v14; // [esp+0h] [ebp-34h]
  char *v15; // [esp+4h] [ebp-30h]
  const char *v16; // [esp+4h] [ebp-30h]
  struct IApplicationView **v17; // [esp+8h] [ebp-2Ch]
  int v18; // [esp+8h] [ebp-2Ch]
  void *v19; // [esp+Ch] [ebp-28h] BYREF
  int v20; // [esp+10h] [ebp-24h] BYREF
  void *v21; // [esp+14h] [ebp-20h] BYREF
  RTL_SRWLOCK *v22; // [esp+18h] [ebp-1Ch] BYREF
  ApplicationViewTitlebarConfiguration *v23; // [esp+1Ch] [ebp-18h] BYREF
  volatile signed __int32 *v24; // [esp+20h] [ebp-14h] BYREF
  void *ppvOut; // [esp+24h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-Ch] BYREF
  void *v27; // [esp+2Ch] [ebp-8h] BYREF
  int v28; // [esp+30h] [ebp-4h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  ppvOut = 0;
  v22 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk(this, &v21);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v3,
                         (const GUID *const)&SID_FullScreenManager,
                         &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v21);
  if ( ViewForApplication >= 0 )
  {
    ViewForApplication = (*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int *))(*(_DWORD *)ppvOut + 32))(
                           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
                           ppvOut,
                           a2,
                           &v20);
    if ( ViewForApplication < 0 )
    {
      v5 = 305;
      goto LABEL_5;
    }
    if ( v20 || TabletModeHelpers::IsTabletMode() )
    {
      punk = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, IUnknown **))(*(_DWORD *)a2 + 116))(
                     *(_DWORD *)(*(_DWORD *)a2 + 116),
                     a2,
                     &punk);
      ViewForApplication = (HRESULT)v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          309,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v6,
          (unsigned int)v13,
          v15,
          (int)v17);
LABEL_31:
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
        goto LABEL_34;
      }
      v27 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
      ViewForApplication = IUnknown_QueryService(
                             punk,
                             (const GUID *const)&SID_EdgeUi,
                             &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                             &v27);
      if ( ViewForApplication < 0 )
      {
        v7 = 316;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          v7,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (void *)ViewForApplication,
          (unsigned int)v13,
          v15,
          (int)v17);
LABEL_30:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
        goto LABEL_31;
      }
      ViewForApplication = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v27 + 16))(
                             *(_DWORD *)(*(_DWORD *)v27 + 16),
                             v27,
                             4,
                             0);
      if ( ViewForApplication < 0 )
      {
        v7 = 317;
        goto LABEL_14;
      }
      v28 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      v8 = CWRLObjectWithGITSite::SiteUnk(v22, &v19);
      ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                             (int)a2,
                             (IUnknown *)*v8,
                             (ApplicationViewHelpers *)&v28,
                             v13,
                             (struct IImmersiveApplication *)v15,
                             v17);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v19);
      if ( ViewForApplication < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          320,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (void *)ViewForApplication,
          v14,
          v16,
          v18);
LABEL_29:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        goto LABEL_30;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>((ApplicationViewOperation **)&v22);
      Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v23);
      v9 = (ApplicationViewOperation *)v22;
      if ( !v22 )
      {
        ViewForApplication = -2147024882;
        v10 = 324;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (void *)ViewForApplication,
          v14,
          v16,
          v18);
        if ( v23 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v23);
        if ( v22 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((int)v22);
        goto LABEL_29;
      }
      v11 = (volatile signed __int32 *)v23;
      if ( !v23 )
      {
        ViewForApplication = -2147024882;
        v10 = 325;
        goto LABEL_25;
      }
      *((_WORD *)v23 + 14) = 1;
      if ( *((volatile signed __int32 **)v9 + 37) != v11 )
      {
        v24 = v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v24);
        v24 = (volatile signed __int32 *)*((_DWORD *)v9 + 37);
        *((_DWORD *)v9 + 37) = v11;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
      }
      ViewForApplication = (*(int (__thiscall **)(_DWORD, int, ApplicationViewOperation *))(*(_DWORD *)v28 + 160))(
                             *(_DWORD *)(*(_DWORD *)v28 + 160),
                             v28,
                             v9);
      if ( ViewForApplication < 0 )
      {
        v10 = 330;
        goto LABEL_25;
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(v11);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((int)v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
    }
    ViewForApplication = 0;
    goto LABEL_34;
  }
  v5 = 302;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (void *)ViewForApplication,
    (unsigned int)v13,
    v15,
    (int)v17);
LABEL_34:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return ViewForApplication;
}
