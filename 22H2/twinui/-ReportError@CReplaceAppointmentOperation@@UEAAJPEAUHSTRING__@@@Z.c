/*
 * XREFs of ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180161680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::ReportError(CReplaceAppointmentOperation *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppointmentActions_ReplaceAppointmentFailure,
      StringRawBuffer);
  }
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
