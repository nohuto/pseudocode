/*
 * XREFs of ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UAGJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C3A20 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UAGJPAW4AlarmAccessStatus@Background@Applicati.c)
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UAGJPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C3DC0 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UAGJPAPAU-$IAsyncOperation@W4AlarmAccessSta.c)
 *     ?GetAccessStatus@CLockScreenStatics@@UAGJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59B0 (-GetAccessStatus@CLockScreenStatics@@UAGJPAW4BackgroundAccessStatus@Background@ApplicationModel@.c)
 *     ?RemoveAccess@CLockScreenStatics@@UAGJXZ @ 0x102C5C70 (-RemoveAccess@CLockScreenStatics@@UAGJXZ.c)
 *     ?RequestAccessAsync@CLockScreenStatics@@UAGJPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5D20 (-RequestAccessAsync@CLockScreenStatics@@UAGJPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@Back.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ @ 0x103585D0 (-DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z @ 0x103597AB (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CallerIdentity::GetCallingProcessAppId(_DWORD *ecx0)
{
  int CallingProcessHandle; // esi
  void *ProcessAppId; // eax
  int v3; // ecx
  void *v4; // ecx
  CallerIdentity *v6; // [esp+0h] [ebp-20h]
  unsigned int v7; // [esp+0h] [ebp-20h]
  void *v8; // [esp+4h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-1Ch]
  unsigned __int16 **v10; // [esp+8h] [ebp-18h]
  int v11; // [esp+8h] [ebp-18h]
  _DWORD v12[3]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  *ecx0 = 0;
  v12[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 1, v12);
  if ( CallingProcessHandle >= 0 )
  {
    ProcessAppId = (void *)CallerIdentity::GetProcessAppId(v6, v8, v10);
    CallingProcessHandle = (int)ProcessAppId;
    if ( ProcessAppId != (void *)-2147023728 && ProcessAppId != (void *)-2147024891 )
    {
      if ( (int)ProcessAppId < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
          ProcessAppId,
          v7,
          v9,
          v11);
      else
        CallingProcessHandle = 0;
    }
  }
  v13 = 0;
  v3 = v12[0];
  v12[0] = 0;
  if ( !(unsigned __int8)CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  v13 = -1;
  return CallingProcessHandle;
}
