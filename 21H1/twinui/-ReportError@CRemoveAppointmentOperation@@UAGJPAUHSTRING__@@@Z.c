/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0 (-_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

int __stdcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    McTemplateU0z_EventWriteTransfer(StringRawBuffer);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
