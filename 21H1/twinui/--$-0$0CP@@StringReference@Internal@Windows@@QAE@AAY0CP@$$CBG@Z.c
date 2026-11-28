/*
 * XREFs of ??$?0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z @ 0x100AA6E6
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z.c)
 *     ?get_Verb@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C74A0 (-get_Verb@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
