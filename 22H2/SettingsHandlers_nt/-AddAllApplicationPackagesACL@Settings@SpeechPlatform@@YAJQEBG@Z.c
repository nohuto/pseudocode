/*
 * XREFs of ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BD22C
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800BC068 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800C0190 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x1800C0DF0 (-SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C1DF8 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C2250 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SpeechPlatform::Settings::AddAllApplicationPackagesACL(
        LPWSTR pObjectName,
        const unsigned __int16 *const a2)
{
  signed int LastError; // eax
  signed int v4; // ecx
  signed int NamedSecurityInfoW; // ebx
  DWORD cbSid; // [rsp+40h] [rbp-59h] BYREF
  PACL OldAcl; // [rsp+48h] [rbp-51h] BYREF
  PACL NewAcl; // [rsp+50h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+58h] [rbp-41h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+60h] [rbp-39h] BYREF
  _BYTE pSid[80]; // [rsp+90h] [rbp-9h] BYREF

  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
    goto LABEL_5;
  LastError = GetLastError();
  v4 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v4 = LastError;
  if ( v4 >= 0 )
  {
LABEL_5:
    *((_DWORD *)&pListOfExplicitEntries.Trustee.TrusteeType + 1) = 0;
    hMem = 0LL;
    OldAcl = 0LL;
    pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
    pListOfExplicitEntries.grfInheritance = 2;
    pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
    pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    memset(&pListOfExplicitEntries.grfInheritance + 1, 0, 20);
    NamedSecurityInfoW = GetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &OldAcl, 0LL, &hMem);
    if ( !NamedSecurityInfoW )
    {
      NamedSecurityInfoW = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, &NewAcl);
      if ( !NamedSecurityInfoW )
      {
        NamedSecurityInfoW = SetNamedSecurityInfoW(pObjectName, SE_REGISTRY_KEY, 4u, 0LL, 0LL, NewAcl, 0LL);
        LocalFree(NewAcl);
      }
      LocalFree(hMem);
    }
    v4 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( NamedSecurityInfoW <= 0 )
      return (unsigned int)NamedSecurityInfoW;
  }
  return (unsigned int)v4;
}
