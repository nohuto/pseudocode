/*
 * XREFs of ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54 (--$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMiracastB.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1025FAF0 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@.c)
 */

int __thiscall CMiracastBannerExperienceManager::OnViewUncloaking(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  int *v5; // eax
  int v6; // esi
  int v7; // [esp-4h] [ebp-58h]
  unsigned int v8; // [esp+0h] [ebp-54h]
  const char *v9; // [esp+4h] [ebp-50h]
  int v10; // [esp+8h] [ebp-4Ch]
  int v11; // [esp+14h] [ebp-40h] BYREF
  char *v12; // [esp+18h] [ebp-3Ch] BYREF
  int v13; // [esp+1Ch] [ebp-38h] BYREF
  char v14; // [esp+23h] [ebp-31h] BYREF
  char v15[44]; // [esp+24h] [ebp-30h] BYREF
  int v16; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)byte_1005426D,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( *((_BYTE *)this + 109) )
  {
    v14 = 1;
    v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v13, &v14, (char *)this + 115);
    v6 = *v5;
    *v5 = 0;
    v16 = 0;
    if ( v13 )
    {
      v7 = v13;
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v7);
    }
    v11 = v6;
    v12 = (char *)this - 32;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
      (int)this + 32,
      (int)&v12,
      (int)&v11);
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 32));
    CExperienceManagerAnimationHelper::Begin((char *)this + 44, *((_DWORD *)this + 63), 2097232);
    v16 = -1;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      479,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (void *)0x80004005,
      v8,
      v9,
      v10);
    return -2147467259;
  }
}
