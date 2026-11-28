/*
 * XREFs of ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A
 * Callers:
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC9CE (-GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSharingPreferencesRegKey@@YGJABU_GUID@@PBGPAGK@Z @ 0x69CECACA (-GetSharingPreferencesRegKey@@YGJABU_GUID@@PBGPAGK@Z.c)
 *     ?GetSidForUser@@YGJPBGPAPAG@Z @ 0x69CECB50 (-GetSidForUser@@YGJPBGPAPAG@Z.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?_GetSharingPreferencesForKey@@YGJPBG_NPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CED2E5 (-_GetSharingPreferencesForKey@@YGJPBG_NPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING.c)
 */

int __stdcall GetSharingPreferences(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        struct HOMEGROUP_SHARING_SETTINGS *a3,
        enum HOMEGROUP_USER_SHARING_STATES *a4)
{
  const unsigned __int16 *v4; // ecx
  int SidForUser; // esi
  const unsigned __int16 *v7; // [esp-8h] [ebp-238h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-230h]
  unsigned __int16 *v9; // [esp+0h] [ebp-230h]
  struct HOMEGROUP_SHARING_SETTINGS *v10; // [esp+0h] [ebp-230h]
  unsigned __int16 **v11; // [esp+4h] [ebp-22Ch]
  unsigned int v12; // [esp+4h] [ebp-22Ch]
  enum HOMEGROUP_USER_SHARING_STATES *v13; // [esp+4h] [ebp-22Ch]
  HLOCAL hMem; // [esp+1Ch] [ebp-214h]
  struct _GUID v15; // [esp+20h] [ebp-210h] BYREF

  memset(a1, 0, 0x18u);
  *(_DWORD *)a2 = 0;
  SidForUser = GetSidForUser(v8, v11);
  if ( SidForUser >= 0 )
  {
    SidForUser = GetSharingPreferencesRegKey(&v15, v4, v9, v12);
    if ( SidForUser >= 0 )
    {
      HGIsConnectedUser((const unsigned __int16 *)a1);
      SidForUser = _GetSharingPreferencesForKey(v7, (bool)a2, v10, v13);
    }
    LocalFree(hMem);
  }
  return SidForUser;
}
