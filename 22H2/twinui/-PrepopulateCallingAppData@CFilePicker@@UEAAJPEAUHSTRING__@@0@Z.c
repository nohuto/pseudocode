/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x180328A00
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18032871C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180329C1C (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::PrepopulateCallingAppData(CFilePicker *this, HSTRING a2, HSTRING a3)
{
  __int64 result; // rax
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v8; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
    v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
    return CCallerInformation::PopulateFromCallingProcess((CFilePicker *)((char *)this + 224), v8, StringRawBuffer);
  }
  return result;
}
