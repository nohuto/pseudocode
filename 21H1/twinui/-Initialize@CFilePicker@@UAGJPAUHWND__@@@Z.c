/*
 * XREFs of ?Initialize@CFilePicker@@UAGJPAUHWND__@@@Z @ 0x1032C320
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 */

int __thiscall CFilePicker::Initialize(CFilePicker *ecx0, CFilePicker *this, HWND a3)
{
  int result; // eax

  result = CFilePicker::_FailIfCallerInAppContainer(ecx0);
  if ( result >= 0 )
    *((_DWORD *)this + 42) = a3;
  return result;
}
