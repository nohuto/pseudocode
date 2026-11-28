/*
 * XREFs of ?_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z @ 0x101B2FD7
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4AC_CLOSE_INFO@@QAEAAU0@ABU0@@Z @ 0x101B0B43 (--4AC_CLOSE_INFO@@QAEAAU0@ABU0@@Z.c)
 *     ?CAppCrusherPopup_CreateInstance@@YGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x101B35B1 (-CAppCrusherPopup_CreateInstance@@YGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 */

int __thiscall CAppCrusher::_ShowPopup(int this, int a2, int a3)
{
  IUnknown **v4; // ebx
  int v5; // ecx
  int Instance; // esi
  _DWORD v8[4]; // [esp+10h] [ebp-14h] BYREF

  memset(v8, 0, sizeof(v8));
  v4 = (IUnknown **)(this + 148);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 148));
  Instance = CAppCrusherPopup_CreateInstance(a2, v8, v5, v4);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*v4, (IUnknown *)this);
    AC_CLOSE_INFO::operator=(this + 124, a3);
    Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*v4)->__vftable[2].AddRef)(
                 (*v4)->__vftable[2].AddRef,
                 *v4);
    if ( Instance < 0 )
    {
      IUnknown_SetSite(*v4, 0);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 124));
      *(_DWORD *)(this + 128) = 10;
      *(_DWORD *)(this + 132) = 11;
      *(_DWORD *)(this + 136) = 0;
      *(_DWORD *)(this + 140) = 0;
      *(_BYTE *)(this + 144) = 0;
    }
  }
  return Instance;
}
