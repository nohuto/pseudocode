/*
 * XREFs of ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ @ 0x101023EF
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UAGJXZ @ 0x1011F540 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UAGJXZ.c)
 *     ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z @ 0x1024E170 (-get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UAGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall ExperienceManagerUtils::IsPreReleaseExperience(void *ecx0)
{
  int v1; // eax
  unsigned __int16 v3[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  *(_DWORD *)v3 = ecx0;
  v1 = dword_1043C38C;
  if ( !dword_1043C38C )
  {
    SHRegGetBOOLWithREGSAM(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)&stru_100375E4,
      0,
      v3,
      0,
      savedregs);
    v1 = (*(_DWORD *)v3 == 0) + 1;
    dword_1043C38C = v1;
  }
  return v1 == 1;
}
