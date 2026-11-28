/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UAGJPAUHSTRING__@@0@Z @ 0x1032C830
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 */

int __thiscall CFilePicker::PrepopulateCallingAppData(CFilePicker *ecx0, CFilePicker *this, HSTRING a3, HSTRING string)
{
  int result; // eax
  unsigned __int16 *StringRawBuffer; // esi
  unsigned __int16 *v6; // eax

  result = CFilePicker::_FailIfCallerInAppContainer(ecx0);
  if ( result >= 0 )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v6 = (unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0);
    return CCallerInformation::PopulateFromCallingProcess((CFilePicker *)((char *)this + 132), v6, StringRawBuffer);
  }
  return result;
}
