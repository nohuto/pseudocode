/*
 * XREFs of ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C67D0
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C6418 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800BA400 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     IsComCtl32Present @ 0x1800BF260 (IsComCtl32Present.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x18013C618 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CSplashScreenUIController::CSplashScreenUIController(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  char v8; // al
  __int64 v9; // rcx

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSTARequiringThreadRefTaker *)(a1 + 24));
  v8 = IsComCtl32Present();
  *(_DWORD *)(a1 + 40) = -2147024875;
  *(_DWORD *)(a1 + 44) = 2;
  *(_DWORD *)(a1 + 48) = v8 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 40) = CDUIResourceManager::InitThread((__int64)&g_resmgrSplashScreenDUI, 2u);
  *(_QWORD *)a1 = &CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  *(_QWORD *)(a1 + 24) = &CSplashScreenUIController::`vftable';
  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = 5;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 80),
    a4);
  `eh vector constructor iterator'(
    (void *)(a1 + 104),
    8uLL,
    4,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  *(_DWORD *)(a1 + 176) = SHTaskPoolGetUniqueContext(v9);
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
