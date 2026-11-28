/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N1@Z @ 0x100F3E55
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z @ 0x100F3D3D (-_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z @ 0x100F3EA9 (-s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SG_NPBUBoolSetting@@@Z.c)
 */

bool *__userpurge CImmersiveSettingsCache::_LoadSetting@<eax>(
        const struct BoolSetting *a1@<esi>,
        int a2,
        char *a3,
        bool *a4)
{
  int *v4; // ecx
  char v5; // bl
  char v6; // al
  int (__thiscall *v7)(_DWORD, int *); // esi
  bool v8; // zf
  bool *result; // eax

  v4 = &dword_10003678;
  v5 = *a3;
  v6 = *a3;
  while ( *v4 != a2 )
  {
    v4 += 7;
    if ( v4 == (int *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'} )
      goto LABEL_7;
  }
  v7 = (int (__thiscall *)(_DWORD, int *))v4[6];
  if ( v7 )
    v6 = v7(v7, v4);
  else
    v6 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling(a1);
LABEL_7:
  v8 = v5 == v6;
  *a3 = v6;
  result = a4;
  *a4 = !v8;
  return result;
}
