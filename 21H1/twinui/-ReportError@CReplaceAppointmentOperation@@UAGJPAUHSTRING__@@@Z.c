/*
 * XREFs of ?ReportError@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

int __stdcall CReplaceAppointmentOperation::ReportError(CReplaceAppointmentOperation *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    McTemplateU0z_EventWriteTransfer(StringRawBuffer);
  }
  return CAddAppointmentOperation::_CompleteAction(this);
}
