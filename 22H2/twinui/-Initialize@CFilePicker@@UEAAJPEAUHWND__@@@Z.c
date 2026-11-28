/*
 * XREFs of ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x1803283D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180329C1C (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::Initialize(CFilePicker *this, HWND a2)
{
  __int64 result; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_QWORD *)this + 35) = a2;
  return result;
}
