/*
 * XREFs of ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE
 * Callers:
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208B91 (-_GetSQMUserID@CConnectedSearchTransport@@AAEJPAPAG@Z.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QAEJPAUIXmlReader@@PBG1@Z @ 0x10213007 (-SaveSettingsStrings@CSettingsManager@@QAEJPAUIXmlReader@@PBG1@Z.c)
 *     ?SHRegSetGUID@@YGJPAUHKEY__@@PBG1U_GUID@@@Z @ 0x1033C33E (-SHRegSetGUID@@YGJPAUHKEY__@@PBG1U_GUID@@@Z.c)
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x103BE95D (_CreatePerUserProtocolIdentifier@4.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@ABEXJPBGIPAK1@Z @ 0x103CC60C (-_RecordFailure@CCriticalFailureHandler@@ABEXJPBGIPAK1@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAUIContactActionControlItem@2345@@Z @ 0x103FE890 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

LSTATUS __userpurge SHRegSetString@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        BYTE *lpData,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  unsigned int v6; // esi
  LSTATUS result; // eax
  unsigned int v8; // [esp+0h] [ebp-8h]
  struct _SECURITY_ATTRIBUTES *v9; // [esp+4h] [ebp-4h]

  v6 = wcslen((const unsigned __int16 *)lpData);
  if ( v6 >= 0x7FFFFFFF )
    result = 534;
  else
    result = _RegSetKeyValueWithSDDL(a1, a2, lpValueName, 1u, lpData, 2 * v6 + 2, a2, v8, v9);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
