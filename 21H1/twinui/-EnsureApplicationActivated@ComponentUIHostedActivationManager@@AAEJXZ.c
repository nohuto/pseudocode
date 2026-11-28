/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PBUtagRECT@@PBG2PAUIUnknown@@@Z @ 0x10313970 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119EC1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QAE@AAY0CO@$$CBG@Z @ 0x10312EBF (--$-0$0CO@@StringReference@Internal@Windows@@QAE@AAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10313CB5 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x1031403A (-CreateWindowFactory@ComponentUIHostedActivationManager@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103156E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_103156E0.c)
 */

int __thiscall ComponentUIHostedActivationManager::EnsureApplicationActivated(CHostExperienceManager **this)
{
  HANDLE *v2; // ebx
  int ActivationFactory; // esi
  HANDLE Event; // eax
  HANDLE v5; // ecx
  HANDLE v6; // esi
  void *v7; // ecx
  void *v9; // eax
  void *v10; // eax
  const unsigned __int16 *v11; // ecx
  HSTRING v12; // esi
  int v13; // edx
  int v14; // edx
  HANDLE v15; // ecx
  void *v16; // ecx
  void *v17; // [esp+0h] [ebp-68h]
  const char *v18; // [esp+4h] [ebp-64h]
  const char *v19; // [esp+8h] [ebp-60h]
  DWORD dwindex; // [esp+10h] [ebp-58h] BYREF
  struct IInspectable *v21; // [esp+14h] [ebp-54h] BYREF
  _DWORD v22[2]; // [esp+18h] [ebp-50h] BYREF
  char v23; // [esp+20h] [ebp-48h]
  int *Context; // [esp+24h] [ebp-44h] BYREF
  CHostExperienceManager **v25; // [esp+28h] [ebp-40h]
  int **p_Context; // [esp+2Ch] [ebp-3Ch]
  char v27; // [esp+30h] [ebp-38h]
  struct IInspectable *v28; // [esp+34h] [ebp-34h] BYREF
  int v29; // [esp+38h] [ebp-30h] BYREF
  _DWORD **v30; // [esp+3Ch] [ebp-2Ch] BYREF
  HSTRING string; // [esp+40h] [ebp-28h] BYREF
  int v32; // [esp+64h] [ebp-4h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v2 = (HANDLE *)(this + 42);
  if ( !this[42] )
  {
    Event = CreateEventExW(0, 0, 0, 0x1F0003u);
    v5 = *v2;
    v6 = Event;
    *v2 = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
      CloseHandle(v7);
    *v2 = v6;
    if ( !v6 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v17,
               (unsigned int)v18,
               v19);
    v28 = 0;
    v32 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v28);
    v9 = ComponentUIHostedActivationManager::CreateWindowFactory((ComponentUIHostedActivationManager *)this, &v28);
    ActivationFactory = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        389,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9,
        (unsigned int)v17,
        v18,
        (int)v19);
LABEL_36:
      v32 = -1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v28);
      return ActivationFactory;
    }
    v29 = 0;
    LOBYTE(v32) = 2;
    v22[0] = 2;
    v21 = v28;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v29);
    v10 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &v29,
                    (int)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    &v21,
                    v22);
    ActivationFactory = (int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        392,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v10,
        (unsigned int)v17,
        v18,
        (int)v19);
LABEL_35:
      LOBYTE(v32) = 14;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v29);
      LOBYTE(v32) = 0;
      goto LABEL_36;
    }
    v30 = 0;
    LOBYTE(v32) = 4;
    v12 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[46])v11);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
    ActivationFactory = RoGetActivationFactory(v12, &_GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v30);
    if ( ActivationFactory < 0 )
    {
      v13 = 395;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        v13,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)ActivationFactory,
        (unsigned int)v17,
        v18,
        (int)v19);
LABEL_34:
      LOBYTE(v32) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
      goto LABEL_35;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(this + 36);
    ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v30)(
                          **v30,
                          v30,
                          &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          (char *)this + 144);
    if ( ActivationFactory < 0 )
    {
      v13 = 396;
      goto LABEL_17;
    }
    ActivationFactory = (int)ComponentUIHostedActivationManager::CreateAndAddComponentSite((ComponentUIHostedActivationManager *)this);
    if ( ActivationFactory < 0 )
    {
      v13 = 398;
      goto LABEL_17;
    }
    v25 = this;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::InternalAddRef((volatile signed __int32 *)this);
    v22[1] = this;
    Context = &v29;
    v23 = 1;
    p_Context = &Context;
    v27 = 1;
    LOBYTE(v32) = 9;
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_10595cca33810df2e0a861edea74cd26_::_lambda_invoker_stdcall_,
           &Context,
           0) )
    {
      v27 = 0;
      ActivationFactory = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
      if ( ActivationFactory >= 0 )
      {
        if ( dwindex )
        {
          ActivationFactory = -2147418113;
          v14 = 483;
        }
        else
        {
          ActivationFactory = (int)this[32];
          if ( ActivationFactory >= 0 )
          {
            v23 = 0;
            ActivationFactory = 0;
            goto LABEL_28;
          }
          v14 = 485;
        }
      }
      else
      {
        v14 = 480;
      }
      wil::details::in1diag3::Return_Hr(
        v14,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)ActivationFactory,
        (unsigned int)v17,
        v18,
        (int)v19);
    }
    else
    {
      ActivationFactory = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                            v17,
                            (unsigned int)v18,
                            v19);
    }
LABEL_28:
    LOBYTE(v32) = 8;
    if ( v27 )
    {
      v27 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v25);
    }
    LOBYTE(v32) = 4;
    if ( v23 )
    {
      v15 = *v2;
      v23 = 0;
      if ( v15 )
      {
        *v2 = 0;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(v15) )
          CloseHandle(v16);
      }
    }
    goto LABEL_34;
  }
  ActivationFactory = -2147467260;
  wil::details::in1diag3::Return_Hr(
    380,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (void *)0x80004004,
    (unsigned int)v17,
    v18,
    (int)v19);
  return ActivationFactory;
}
