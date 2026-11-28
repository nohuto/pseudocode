/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QBEIPBGI@Z @ 0x102AF016
 * Callers:
 *     ??0CRearrangeBehavior@@QAE@XZ @ 0x102AF287 (--0CRearrangeBehavior@@QAE@XZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

unsigned int *__thiscall CLauncherSettings::GetInteger<unsigned int>(unsigned int *this, int a2, int a3)
{
  int v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-8h]
  unsigned int *pvData; // [esp+4h] [ebp-4h] BYREF

  v3 = 120;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10087020,
         &pvData,
         v5,
         pvData) >= 0 )
    return pvData;
  return (unsigned int *)v3;
}
