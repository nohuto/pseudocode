/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C5D8
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AECFD (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141_____lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C59E (Microsoft--WRL--Details--Make_ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_e.c)
 */

int __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___(
        IUnknown *punk,
        int a2,
        int a3)
{
  int *v5; // eax
  void *Service; // eax
  int v7; // edi
  int v8; // edi
  void *v9; // eax
  int v10; // esi
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  int v15; // [esp+10h] [ebp-Ch] BYREF
  int v16; // [esp+14h] [ebp-8h] BYREF
  int v17; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v16 = 0;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerManager>>(&v16);
  Service = (void *)IUnknown_QueryService(
                      punk,
                      &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                      &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                      (void **)v5);
  v7 = (int)Service;
  if ( (int)Service >= 0 )
  {
    v17 = 0;
    v8 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   a2,
                   &v17);
    v7 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e09a95df8d4207267a911f215232f141_____lambda_e09a95df8d4207267a911f215232f141___(
        &v15,
        a3);
      v10 = v15;
      if ( v15 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 12))(*(_DWORD *)(*(_DWORD *)v17 + 12), v17, v15);
        if ( v7 >= 0 )
          v7 = 0;
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          87,
          retaddr,
          (wil::details::in1diag3 *)"Shell\\inc\\ShellPositionerHelpers.h",
          (void *)0x8007000E,
          v12,
          v13,
          v14);
        v10 = v15;
      }
      if ( v10 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        83,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\ShellPositionerHelpers.h",
        v9,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\ShellPositionerHelpers.h",
      Service,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  return v7;
}
