/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x101B7C50 (-ActivateApplication@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedAppl.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x101B7C80 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAU.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@PA_K@Z @ 0x101B8070 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UAGJPBG0PAUIInspectable@@P.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x10119C61 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3516b999bf440bc1ddc6057a31bc3d0b___ @ 0x1012CF4C (Windows--Internal--ComTaskPool--QueueTask__lambda_3516b999bf440bc1ddc6057a31bc3d0b___.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b__0 @ 0x1012D0D1 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--_lambda_3516b999bf440bc1ddc6057a31bc3d0b__0.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_ @ 0x1012D1B3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--__lambda_3516b999bf440bc1ddc6057a31bc3d0b_.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@IAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@2@@Z @ 0x101B7285 (--0-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 *     ?CheckIsDebuggerPresent@@YG_NPAX@Z @ 0x101B8299 (-CheckIsDebuggerPresent@@YG_NPAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YGJPAUIUnknown@@KPAPAX@Z @ 0x101B9609 (-IUnknown_GetServerProcessHandle@@YGJPAUIUnknown@@KPAPAX@Z.c)
 */

int __thiscall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        volatile signed __int32 *this,
        _WORD *a2,
        _WORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int *a8)
{
  int CallingProcessHandle; // esi
  void *v10; // eax
  void *v11; // eax
  void *v12; // eax
  int *v13; // eax
  void *ServerProcessHandle; // eax
  int v15; // ecx
  int v16; // eax
  _DWORD *v17; // eax
  int v18; // ecx
  int v19; // eax
  void *v20; // ecx
  void *v21; // ecx
  unsigned int v23; // [esp+0h] [ebp-D0h]
  void *v24; // [esp+0h] [ebp-D0h]
  unsigned int v25; // [esp+0h] [ebp-D0h]
  char *v26; // [esp+4h] [ebp-CCh]
  const char *v27; // [esp+4h] [ebp-CCh]
  int v28; // [esp+8h] [ebp-C8h]
  int v29[16]; // [esp+10h] [ebp-C0h] BYREF
  int v30; // [esp+50h] [ebp-80h] BYREF
  int v31[2]; // [esp+58h] [ebp-78h] BYREF
  int v32; // [esp+60h] [ebp-70h] BYREF
  std::_Ref_count_base *v33; // [esp+64h] [ebp-6Ch]
  int v34; // [esp+68h] [ebp-68h] BYREF
  std::_Ref_count_base *v35; // [esp+6Ch] [ebp-64h]
  BOOL (__stdcall *v36)(HANDLE); // [esp+70h] [ebp-60h] BYREF
  int v37; // [esp+74h] [ebp-5Ch] BYREF
  int v38; // [esp+78h] [ebp-58h] BYREF
  int v39; // [esp+7Ch] [ebp-54h] BYREF
  int v40; // [esp+80h] [ebp-50h] BYREF
  int v41; // [esp+84h] [ebp-4Ch] BYREF
  int v42; // [esp+88h] [ebp-48h] BYREF
  int v43; // [esp+8Ch] [ebp-44h] BYREF
  int v44; // [esp+90h] [ebp-40h] BYREF
  void (__stdcall *v45)(LPVOID); // [esp+94h] [ebp-3Ch] BYREF
  int v46; // [esp+98h] [ebp-38h] BYREF
  void (__stdcall *v47)(LPVOID); // [esp+9Ch] [ebp-34h] BYREF
  int v48; // [esp+A0h] [ebp-30h] BYREF
  int v49; // [esp+A4h] [ebp-2Ch] BYREF
  int v50; // [esp+A8h] [ebp-28h] BYREF
  int v51; // [esp+ACh] [ebp-24h] BYREF
  int v52; // [esp+B0h] [ebp-20h] BYREF
  int v53; // [esp+B4h] [ebp-1Ch] BYREF
  int v54; // [esp+B8h] [ebp-18h] BYREF
  int v55; // [esp+BCh] [ebp-14h] BYREF
  int v56; // [esp+C3h] [ebp-Dh] BYREF
  int v57; // [esp+CCh] [ebp-4h]
  void *retaddr; // [esp+D4h] [ebp+4h]

  v55 = 0;
  v57 = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000, 0, (HANDLE *)&v55);
  if ( CallingProcessHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      504,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)CallingProcessHandle,
      v23,
      v26,
      v28);
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v50,
      a2,
      0xFFFFFFFF);
    LOBYTE(v57) = 1;
    wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v32,
      &v50);
    LOBYTE(v57) = 4;
    if ( v50 )
    {
      v48 = v50;
      v47 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v47, &v48);
    }
    if ( v32 && *(_DWORD *)v32 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v49,
        a3,
        0xFFFFFFFF);
      LOBYTE(v57) = 5;
      wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v34,
        &v49);
      LOBYTE(v57) = 8;
      if ( v49 )
      {
        v46 = v49;
        v45 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v45, &v46);
      }
      if ( v34 && *(_DWORD *)v34 )
      {
        v52 = 0;
        LOBYTE(v57) = 10;
        v44 = 2;
        v43 = a4;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v52);
        v10 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                        &v52,
                        (int)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        &v43,
                        &v44);
        CallingProcessHandle = (int)v10;
        if ( (int)v10 >= 0 )
        {
          v53 = 0;
          LOBYTE(v57) = 12;
          v42 = 2;
          v41 = a5;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v53);
          v11 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v53,
                          (int)&_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                          &v41,
                          &v42);
          CallingProcessHandle = (int)v11;
          if ( (int)v11 >= 0 )
          {
            v54 = 0;
            LOBYTE(v57) = 14;
            if ( a7
              && (v40 = 2,
                  v39 = a7,
                  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v54),
                  v12 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                  &v54,
                                  (int)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                  &v39,
                                  &v40),
                  CallingProcessHandle = (int)v12,
                  (int)v12 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                522,
                (int)retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v12,
                v23,
                v26,
                v28);
            }
            else
            {
              LOBYTE(v56) = 0;
              v51 = 0;
              LOBYTE(v57) = 16;
              v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(&v51);
              ServerProcessHandle = (void *)IUnknown_GetServerProcessHandle((struct IUnknown *)v13, v23, (void **)v26);
              if ( (int)ServerProcessHandle >= 0 )
                LOBYTE(v56) = CheckIsDebuggerPresent(v24);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  ServerProcessHandle,
                  (unsigned int)v24,
                  v27,
                  v28);
              if ( a8 )
              {
                v15 = *a8;
                v16 = a8[1];
              }
              else
              {
                v15 = -1;
                v16 = -1;
              }
              v31[0] = v15;
              v31[1] = v16;
              v30 = (int)this;
              if ( this )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::InternalAddRef(this);
              LOBYTE(v57) = 17;
              v38 = v55;
              v17 = lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b__0(
                      v29,
                      (int)this,
                      (volatile signed __int32 **)&v30,
                      &a6,
                      (int)&v32,
                      (int)&v34,
                      (struct CMarshaledInterface *)&v52,
                      (struct CMarshaledInterface *)&v53,
                      (struct CMarshaledInterface *)&v54,
                      &v38,
                      v31,
                      &v56);
              LOBYTE(v57) = 18;
              v19 = Windows::Internal::ComTaskPool::QueueTask__lambda_3516b999bf440bc1ddc6057a31bc3d0b___(v18, (int)v17);
              LOBYTE(v57) = 17;
              CallingProcessHandle = v19;
              lambda_3516b999bf440bc1ddc6057a31bc3d0b_::__lambda_3516b999bf440bc1ddc6057a31bc3d0b_(v29);
              if ( CallingProcessHandle >= 0 )
              {
                v55 = 0;
                CallingProcessHandle = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  724,
                  (int)retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (void *)CallingProcessHandle,
                  v25,
                  v27,
                  v28);
              }
              LOBYTE(v57) = 16;
              if ( this )
              {
                v30 = 0;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((int)this);
              }
              LOBYTE(v57) = 19;
              if ( v51 && v51 != -1 )
              {
                v37 = v51;
                v36 = CloseHandle;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v37);
              }
              LOBYTE(v57) = 14;
            }
            LOBYTE(v57) = 20;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v54);
            LOBYTE(v57) = 12;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              517,
              (int)retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v11,
              v23,
              v26,
              v28);
          }
          LOBYTE(v57) = 21;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v53);
          LOBYTE(v57) = 10;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            514,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v10,
            v23,
            v26,
            v28);
        }
        LOBYTE(v57) = 22;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v52);
        LOBYTE(v57) = 8;
      }
      else
      {
        CallingProcessHandle = -2147024882;
        wil::details::in1diag3::Return_Hr(
          511,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (void *)0x8007000E,
          v23,
          v26,
          v28);
      }
      LOBYTE(v57) = 24;
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      LOBYTE(v57) = 4;
    }
    else
    {
      CallingProcessHandle = -2147024882;
      wil::details::in1diag3::Return_Hr(
        508,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (void *)0x8007000E,
        v23,
        v26,
        v28);
    }
    LOBYTE(v57) = 26;
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    LOBYTE(v57) = 0;
  }
  v57 = 27;
  v20 = (void *)v55;
  v55 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v20) )
    CloseHandle(v21);
  return CallingProcessHandle;
}
