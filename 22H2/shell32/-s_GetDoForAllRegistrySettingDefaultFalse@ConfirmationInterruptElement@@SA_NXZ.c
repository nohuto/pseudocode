/*
 * XREFs of ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ @ 0x18033ADA8
 * Callers:
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x180331F74 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse(void)
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"ConfirmationCheckBoxDoForAll",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
