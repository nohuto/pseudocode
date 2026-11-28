/*
 * XREFs of _SHRegGetUSDWORDW@12 @ 0x100B6CD7
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PAKPA_N@Z @ 0x100AEDFF (-_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PAKPA_N@Z.c)
 *     ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SGKPBUDWORDSetting@@@Z @ 0x10149C30 (-s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SGKPBUDWORDSetting@@@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ @ 0x102361AB (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ @ 0x10237BB7 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YG_NXZ.c)
 *     ?v_Initialize@CTaskbarInvoker@@MAEXXZ @ 0x10238000 (-v_Initialize@CTaskbarInvoker@@MAEXXZ.c)
 *     ?v_Initialize@CTitleBarInvoker@@MAEXXZ @ 0x10238040 (-v_Initialize@CTitleBarInvoker@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QAEJXZ @ 0x10349344 (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

int __fastcall SHRegGetUSDWORDW(int a1, HKEY a2, int a3)
{
  bool v4; // sf
  int result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  unsigned int *v8; // [esp+4h] [ebp-8h]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  int pvData; // [esp+8h] [ebp-4h] BYREF

  pvData = 0;
  if ( SHRegGetDWORD(a2, &pvData, v6, v8) >= 0 )
    return pvData;
  v4 = SHRegGetDWORD(a2, &pvData, v7, v9) < 0;
  result = a3;
  if ( !v4 )
    return pvData;
  return result;
}
