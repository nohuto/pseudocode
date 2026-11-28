/*
 * XREFs of ?GetAccountProvidersSize@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAI@Z @ 0x103656C7
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 */

int __fastcall CSettingsWidgetFactory::GetAccountProvidersSize(_DWORD *a1, _DWORD *a2)
{
  int v4; // esi
  unsigned __int16 *v6; // [esp-8h] [ebp-28h]
  DWORD Parameter[4]; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+1Ch] [ebp-4h] BYREF

  v4 = 0;
  *a2 = 0;
  if ( a1[2] == 1 )
  {
    v6 = (unsigned __int16 *)a1[22];
    v8 = 0;
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, v6, 0xBB8u);
    v4 = CoreQueryWindowService(
           a1[3],
           &IID_IImmersiveAccountsSettings,
           &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8, a2);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  return v4;
}
