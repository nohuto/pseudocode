/*
 * XREFs of ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C
 * Callers:
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4C60 (-ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0 (-_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6AEC (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appoi.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointment.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6F30 (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Ap.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z @ 0x102C405D (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z.c)
 *     ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668 (-GetCallerWindow@@YGJPAPAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED (-_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z @ 0x102C62F5 (-_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z @ 0x1031EFD5 (-SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z.c)
 *     ?ReportError@CSharePlatformHost@@UAGXW4ShareError@@J@Z @ 0x103677D0 (-ReportError@CSharePlatformHost@@UAGXW4ShareError@@J@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@Applicat.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge OriginateErrorWithResourceString(
        IMAGE_DOS_HEADER *a1@<edx>,
        int a2@<ecx>,
        UINT uID,
        HINSTANCE a4,
        unsigned int a5)
{
  int StringW; // eax
  WCHAR Buffer[2]; // [esp+4h] [ebp-4h] BYREF

  if ( !a1 )
    a1 = &_ImageBase;
  StringW = LoadStringW((HINSTANCE)a1, uID, Buffer, 0);
  if ( StringW )
    RoOriginateErrorW(a2, StringW, *(_DWORD *)Buffer);
}
