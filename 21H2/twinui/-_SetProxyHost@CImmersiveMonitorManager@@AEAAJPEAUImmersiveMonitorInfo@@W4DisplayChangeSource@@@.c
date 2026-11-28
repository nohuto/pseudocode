/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800735C8
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003CCE0 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180073770 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1800737E8 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180073864 (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rbx
  char v11; // [rsp+30h] [rbp-D0h]
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  __int128 pData; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h]
  _BYTE p[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  int v19; // [rsp+84h] [rbp-7Ch]
  int v20; // [rsp+88h] [rbp-78h]

  v15 = -2LL;
  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 400);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 128LL))(*v7, &v12);
      if ( v6 >= 0 && v12 != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(__int64 **)(a1 + 400);
        v9 = v8[1];
        if ( v9 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v9 + 24));
          if ( *(_BYTE *)(v9 + 33) )
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v9 + 48), 0);
          *(_DWORD *)(v9 + 40) |= 0x40u;
          *(_DWORD *)(v9 + 36) |= 2u;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v9 + 16) + 248LL))(*(_QWORD *)(v9 + 16), a3);
          *(_DWORD *)(v9 + 40) = 0;
          *(_DWORD *)(v9 + 36) = 0;
          v8 = *(__int64 **)(a1 + 400);
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)(a2 + 24), v8);
        v6 = ProxyMonitorInfo::SetHost(*(_QWORD *)(a1 + 400), a2, a3, &v13);
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 248LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        if ( v6 >= 0 )
        {
          pData = 0LL;
          v11 = 1;
          ImmersiveMonitorInfo::ImmersiveMonitorInfo(p, &word_1804A34A3[1], 0LL, 0LL, &pData, 0, v11, 0);
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v17, *(__int64 **)(a1 + 400));
          v19 = 2;
          v20 = v13;
          *(_QWORD *)&pData = a1;
          *((_QWORD *)&pData + 1) = a3;
          CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, &pData);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
      }
    }
  }
  return (unsigned int)v6;
}
