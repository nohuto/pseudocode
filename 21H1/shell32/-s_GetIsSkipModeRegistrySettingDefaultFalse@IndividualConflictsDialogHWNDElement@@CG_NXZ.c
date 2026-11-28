/*
 * XREFs of ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CG_NXZ @ 0x69C36AC1
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_69894CB8,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) == 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
