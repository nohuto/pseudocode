/*
 * XREFs of ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SG_NXZ @ 0x69B2D358
 * Callers:
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z @ 0x69B2691A (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_69885E5C,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) == 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
