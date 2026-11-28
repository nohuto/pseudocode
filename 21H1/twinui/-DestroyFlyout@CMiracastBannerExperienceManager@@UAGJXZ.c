/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240
 * Callers:
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102460E0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?Close@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244190 (-Close@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E02 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245EC6 (-_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__stdcall CMiracastBannerExperienceManager::DestroyFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v1; // eax
  HWND v2; // eax
  signed int LastError; // eax
  bool v4; // sf
  void *v5; // edi
  int v6; // edx
  ExperienceManagerUtils *v8; // [esp+0h] [ebp-44h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-34h] BYREF
  CMiracastBannerExperienceManager *v12; // [esp+14h] [ebp-30h] BYREF
  _BYTE v13[36]; // [esp+18h] [ebp-2Ch] BYREF
  int retaddr; // [esp+48h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)byte_100542B1,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  if ( *((_DWORD *)this + 71) )
  {
    v2 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v9);
    if ( v2 )
    {
      if ( SetWindowLongW(v2, -8, 0) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_10:
          if ( v4
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              14,
              (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              LastError);
          }
          goto LABEL_15;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v4 = LastError < 0;
      goto LABEL_10;
    }
  }
LABEL_15:
  v5 = (void *)CMiracastBannerExperienceManager::_UnregisterForServices(this);
  if ( (int)v5 < 0 )
  {
    v6 = 362;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v5,
      (unsigned int)v8,
      (const char *)v9,
      v10);
    return v5;
  }
  v5 = CSingleViewShellExperience::DestroyView((CMiracastBannerExperienceManager *)((char *)this + 272));
  if ( (int)v5 < 0 )
  {
    v6 = 363;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 12) )
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)((char *)this + 20));
  v11 = 0;
  v12 = this;
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
    (int)this + 52,
    (int)&v12,
    (int)&v11);
  return 0;
}
