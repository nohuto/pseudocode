/*
 * XREFs of ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenUIController@@@12@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A5D26 (--$Make@VCSplashScreenUIController@@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VC.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ??0CSTARequiringThreadRefTaker@@QAE@XZ @ 0x101A9B38 (--0CSTARequiringThreadRefTaker@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreenUI@@UIDuiElementProvider@@@WRL@Microsoft@@QAE@XZ @ 0x103A60E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreenUI@@UIDuiElementProvider.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CSplashScreenUIController::CSplashScreenUIController(int this, int a2, int a3, int *a4)
{
  int v5; // ecx
  char v6; // al
  int v7; // esi
  int v8; // ebx
  std::_Ref_count_base *v9; // ecx
  int result; // eax
  int v11; // [esp-4h] [ebp-24h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>((_DWORD *)this);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSTARequiringThreadRefTaker *)(this + 16));
  v6 = IsComCtl32Present(v5);
  *(_DWORD *)(this + 24) = -2147024875;
  *(_DWORD *)(this + 28) = 2;
  v11 = v6 != 0 ? 0 : 2;
  *(_DWORD *)(this + 32) = v11;
  *(_DWORD *)(this + 24) = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI, 2, v11);
  *(_DWORD *)(this + 36) = a2;
  *(_DWORD *)(this + 44) = a3;
  *(_DWORD *)this = &CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  *(_DWORD *)(this + 4) = &CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  *(_DWORD *)(this + 16) = &CSplashScreenUIController::`vftable';
  *(_DWORD *)(this + 48) = 5;
  `eh vector constructor iterator'(
    (char *)(this + 52),
    4u,
    4,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>);
  *(_DWORD *)(this + 68) = 0;
  *(_DWORD *)(this + 72) = 0;
  v7 = a4[1];
  v8 = *a4;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    v9 = *(std::_Ref_count_base **)(this + 72);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  *(_DWORD *)(this + 72) = v7;
  *(_DWORD *)(this + 68) = v8;
  *(_DWORD *)(this + 80) = SHTaskPoolGetUniqueContext();
  result = this;
  *(_DWORD *)(this + 76) = 0;
  return result;
}
