/*
 * XREFs of ?_GetWpnPlatform@@YGJPAPAUIWpnPlatform@@@Z @ 0x103E6BB2
 * Callers:
 *     ?CreatePushNotificationsHelpers@@YGJPAPAUIWpnSettingsEndpoint@@PAPAUIWpnRegistrationEndpoint@@@Z @ 0x103E51F7 (-CreatePushNotificationsHelpers@@YGJPAPAUIWpnSettingsEndpoint@@PAPAUIWpnRegistrationEndpoint@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

HRESULT __thiscall _GetWpnPlatform(_DWORD *this)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *this = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         4u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, _DWORD *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           this);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
