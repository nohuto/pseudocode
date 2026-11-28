/*
 * XREFs of ?GetValue@ShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18008CE30
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801C42EC (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeAppIconTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeAppIconTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"AppIconInTouchImprovement") == 1;
}
