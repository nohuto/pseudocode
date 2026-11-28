/*
 * XREFs of ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x18023FA1C
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801C1CD8 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 *     ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801D14A4 (-SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180249D60 (LUAIsElevatedToken.c)
 */

signed int __fastcall Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(HANDLE *a1, _BYTE *a2)
{
  NTSTATUS v3; // eax
  signed int result; // eax

  *a2 = 0;
  v3 = LUAIsElevatedToken(*a1);
  if ( v3 >= 0 )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    result = RtlNtStatusToDosError(v3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
