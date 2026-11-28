/*
 * XREFs of ?GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC9CE
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CGKPAX@Z @ 0x69BFC000 (-s_WizardThreadProc@CWizardThread@@CGKPAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E (-GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 *     ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A (-GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARIN.c)
 */

HRESULT __fastcall GetPreferredHomegroupSharingPreferencesForUser(int a1, struct _GUID *a2)
{
  HRESULT result; // eax
  struct HOMEGROUP_SHARING_SETTINGS *v4; // [esp+0h] [ebp-28h]
  enum HOMEGROUP_USER_SHARING_STATES *v5; // [esp+4h] [ebp-24h]
  unsigned __int16 v6; // [esp+10h] [ebp-18h] BYREF
  GUID v7; // [esp+14h] [ebp-14h] BYREF

  memset(a2, 0, 0x18u);
  result = GetPreferredHomeGroupId(&v7);
  if ( result >= 0 )
    return GetSharingPreferences(a2, &v6, v4, v5);
  return result;
}
