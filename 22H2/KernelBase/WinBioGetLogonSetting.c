/*
 * XREFs of WinBioGetLogonSetting @ 0x180083DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WinBioGetLogonSetting(BOOLEAN *Value, PWINBIO_SETTING_SOURCE_TYPE Source)
{
  *Value = 1;
  *Source = 1;
}
