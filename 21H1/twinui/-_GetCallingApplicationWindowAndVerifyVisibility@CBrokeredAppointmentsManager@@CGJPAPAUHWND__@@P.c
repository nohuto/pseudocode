/*
 * XREFs of ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34@PAPAUIAsyncAction@34@@Z @ 0x101C5630 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

int __fastcall CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(_DWORD *a1, _DWORD *a2)
{
  int CallingProcessAppId; // eax
  void *v4; // esi
  int CoreWindowHandleForCallingThread; // edi
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // eax
  void *v7; // eax
  CallerIdentity::ApiPolicyChecker *v9; // [esp+0h] [ebp-18h]
  CallerIdentity *v10; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-14h]
  HWND *v12; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  pv = 0;
  CoTaskMemFree(0);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  v4 = pv;
  CoreWindowHandleForCallingThread = CallingProcessAppId;
  if ( CallingProcessAppId >= 0 )
  {
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                        v9,
                                                                        v11);
    CoreWindowHandleForCallingThread = ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(v10, v12);
      if ( CoreWindowHandleForCallingThread >= 0 && a2 )
      {
        v7 = v4;
        v4 = 0;
        *a2 = v7;
      }
    }
    else
    {
      OriginateErrorWithResourceString(
        0,
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground,
        0x2BC2u,
        (HINSTANCE)v10,
        (unsigned int)v12);
    }
  }
  CoTaskMemFree(v4);
  return CoreWindowHandleForCallingThread;
}
