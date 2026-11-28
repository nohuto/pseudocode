/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PAKPA_N@Z @ 0x100AEDFF
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z @ 0x100F3D3D (-_ComputeSetting@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@PA_N@Z.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x100B6CD7 (_SHRegGetUSDWORDW@12.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool *__stdcall CImmersiveSettingsCache::_LoadSetting(int a1, int *a2, bool *a3)
{
  int *v3; // ecx
  int v4; // ebx
  int USDWORDW; // eax
  int (__thiscall *v6)(_DWORD, int *); // esi
  bool v7; // zf
  bool *result; // eax

  v3 = &dword_10003470;
  v4 = *a2;
  USDWORDW = *a2;
  while ( *v3 != a1 )
  {
    v3 += 5;
    if ( v3 == &dword_10003678 )
      goto LABEL_7;
  }
  v6 = (int (__thiscall *)(_DWORD, int *))v3[4];
  if ( v6 )
    USDWORDW = v6(v6, v3);
  else
    USDWORDW = SHRegGetUSDWORDW(v3[1], v3[2], v3[3]);
LABEL_7:
  v7 = v4 == USDWORDW;
  *a2 = USDWORDW;
  result = a3;
  *a3 = !v7;
  return result;
}
