/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802AD170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180018108 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        CMarshaledInterface *a2,
        PTP_TIMER a3)
{
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    v5 = 0LL;
    if ( *(_QWORD *)a2
      && (int)CMarshaledInterface::_Unmarshal(a2, &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, &v5, 1) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 64LL))(v5);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  CloseThreadpoolTimer(a3);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
    operator delete(a2);
  }
}
