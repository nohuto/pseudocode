/*
 * XREFs of ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59F0 (-GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z @ 0x102C5CA0 (-RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5DB0 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU-$IAsyncOperation@W.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem@34@@Z @ 0x10319A71 (-_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem.c)
 *     ?put_CurrentLocation@CCurrentLocationRequest@@UAGJPAUIStorageFolder@Storage@Windows@@@Z @ 0x1031A130 (-put_CurrentLocation@CCurrentLocationRequest@@UAGJPAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D0B0 (-put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?UpdateLocalFile@CFileUpdateRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031F040 (-UpdateLocalFile@CFileUpdateRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2E56 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

int __thiscall CallerIdentity::GetCallingProcessPackageFamilyName(_DWORD *ecx0)
{
  int CallingProcessHandle; // esi
  HANDLE v2; // ecx
  void *v3; // ecx
  CallerIdentity *v5; // [esp+0h] [ebp-20h]
  void *v6; // [esp+4h] [ebp-1Ch]
  unsigned __int16 **v7; // [esp+8h] [ebp-18h]
  HANDLE v8[4]; // [esp+10h] [ebp-10h] BYREF

  *ecx0 = 0;
  v8[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, v8);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetPackageFamilyNameFromProcess(v5, v6, v7);
  v8[3] = 0;
  v2 = v8[0];
  v8[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  return CallingProcessHandle;
}
