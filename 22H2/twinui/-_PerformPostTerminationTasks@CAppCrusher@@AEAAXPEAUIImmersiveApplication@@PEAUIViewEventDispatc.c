/*
 * XREFs of ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18001C124
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001B470 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x1801465B0 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180147760 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::_PerformPostTerminationTasks(
        IUnknown **this,
        struct IImmersiveApplication *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *a3)
{
  HRESULT v5; // eax
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  void *ppvOut; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = a3;
  if ( a3
    && ((*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *))(*(_QWORD *)a3 + 8LL))(a3),
        ppvOut)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut),
        v5 = IUnknown_QueryService(
               this[4],
               &SID_ViewEventDispatcher,
               &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
               &ppvOut),
        v5 >= 0) )
  {
    v7 = -1LL;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (**(int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2)(
           a2,
           &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
           &v10) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v7);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4A1,
          (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v6,
          v7);
      else
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49B,
      (unsigned int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)v5,
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
