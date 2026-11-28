/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18014A8A8
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001B390 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009FDFC (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014AEBC (-CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION.c)
 */

__int64 __fastcall CAppCrusher::_ShowPopup(__int64 a1, unsigned int a2, __int64 *a3)
{
  IUnknown **v3; // rdi
  __int64 v7; // rcx
  int v8; // esi
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF

  v3 = (IUnknown **)(a1 + 256);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 256));
  v8 = CAppCrusherPopup_CreateInstance(v7, *a3, a2, &v10);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(*v3, (IUnknown *)a1);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(a1 + 224), a3);
    *(_DWORD *)(a1 + 232) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(a1 + 236) = *((_DWORD *)a3 + 3);
    *(_DWORD *)(a1 + 240) = *((_DWORD *)a3 + 4);
    *(_DWORD *)(a1 + 244) = *((_DWORD *)a3 + 5);
    *(_BYTE *)(a1 + 248) = *((_BYTE *)a3 + 24);
    v8 = ((__int64 (__fastcall *)(IUnknown *))(*v3)->__vftable[2].AddRef)(*v3);
    if ( v8 < 0 )
    {
      IUnknown_SetSite(*v3, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 224));
      *(_DWORD *)(a1 + 240) = 0;
      *(_DWORD *)(a1 + 244) = 0;
      *(_DWORD *)(a1 + 232) = 10;
      *(_DWORD *)(a1 + 236) = 11;
      *(_BYTE *)(a1 + 248) = 0;
    }
  }
  return (unsigned int)v8;
}
