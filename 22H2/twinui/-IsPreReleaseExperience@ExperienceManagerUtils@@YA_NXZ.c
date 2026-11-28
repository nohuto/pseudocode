/*
 * XREFs of ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x180021908
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800218C0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18005B500 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021FA10 (-get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall ExperienceManagerUtils::IsPreReleaseExperience(ExperienceManagerUtils *this)
{
  int v1; // eax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = dword_1805B9600;
  if ( !dword_1805B9600 )
  {
    v3 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      L"PrereleaseExperience",
      0,
      &v3);
    v1 = 2 - (v3 != 0);
    dword_1805B9600 = v1;
  }
  return v1 == 1;
}
