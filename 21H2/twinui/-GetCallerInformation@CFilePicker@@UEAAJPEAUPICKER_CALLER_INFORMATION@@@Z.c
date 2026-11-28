/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x180329D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetCallerInformation(const unsigned __int16 **this, unsigned __int16 **a2)
{
  return CCallerInformation::CopyTo(this + 27, a2);
}
