/*
 * XREFs of ?RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@Z @ 0x103C60C4
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJPAPAVCPrivacyUIController@@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFCB2 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AAEJXZ @ 0x103C6CC4 (-_SubscribeToCameraStateChanges@CPrivacyUIController@@AAEJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AAEJXZ @ 0x103C6D43 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AAEJXZ.c)
 */

int __thiscall CPrivacyUIController::RuntimeClassInitialize(int *pv, HWND a2, struct ILockScreenAppRunningNotifier *a3)
{
  PTP_TIMER ThreadpoolTimer; // eax
  signed int LastError; // eax
  int Instance; // esi
  bool v7; // sf
  LPVOID v8; // ebx
  LPVOID v9; // ebx
  LPVOID v10; // ebx
  LPVOID v11; // ebx
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      15,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a3 != 0);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_b7fa6893ba54fe9083265a4c3954bfc8_::_lambda_invoker_stdcall_,
                      pv,
                      0);
  pv[12] = (int)ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    Instance = CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 4u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
    if ( Instance >= 0 )
    {
      v8 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(pv + 24);
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)v8 + 12))(
                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                   v8,
                   &SID_ImmersiveApplicationArrayService,
                   &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   (char *)pv + 96);
      if ( Instance >= 0 )
      {
        v9 = ppv;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(pv + 23);
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, char *))(*(_DWORD *)v9 + 12))(
                     *(_DWORD *)(*(_DWORD *)v9 + 12),
                     v9,
                     &IID_IImmersiveApplicationNotificationService,
                     &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                     (char *)pv + 92);
        if ( Instance >= 0 )
        {
          v10 = ppv;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(pv + 26);
          Instance = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)v10 + 12))(
                       *(_DWORD *)(*(_DWORD *)v10 + 12),
                       v10,
                       &SID_GlobalDesktopVisibilityService,
                       &_GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                       (char *)pv + 104);
          if ( Instance >= 0 )
          {
            v11 = ppv;
            Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(pv + 30);
            Instance = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, char *))(*(_DWORD *)v11 + 12))(
                         *(_DWORD *)(*(_DWORD *)v11 + 12),
                         v11,
                         &SID_ImmersiveLauncher,
                         &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                         (char *)pv + 120);
            if ( Instance >= 0 )
            {
              Instance = CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(pv);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(pv + 31);
                Instance = CoCreateInstance(
                             &CLSID_BackgroundTaskCapability,
                             0,
                             1u,
                             &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                             (LPVOID *)pv + 31);
                if ( Instance >= 0 )
                {
                  pv[9] = (int)a2;
                  Instance = CPrivacyUIController::_SubscribeToCameraStateChanges(pv);
                }
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        17,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Instance);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      Instance = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      Instance = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        16,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Instance);
    }
  }
  return Instance;
}
