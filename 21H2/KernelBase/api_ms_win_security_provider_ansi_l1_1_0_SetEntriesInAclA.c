/*
 * XREFs of api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x180091300
 * Callers:
 *     <none>
 * Callees:
 *     EfsDllUnloadUserProfile @ 0x180079B20 (EfsDllUnloadUserProfile.c)
 */

__int64 api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA()
{
  EfsDllUnloadUserProfile();
  return (unsigned int)g_ulDelayLoad_Win32Error;
}
