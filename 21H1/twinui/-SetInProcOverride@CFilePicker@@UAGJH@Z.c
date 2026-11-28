/*
 * XREFs of ?SetInProcOverride@CFilePicker@@UAGJH@Z @ 0x1032CC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 */

int __thiscall CFilePicker::SetInProcOverride(CFilePicker *ecx0, CFilePicker *this, int a3)
{
  int result; // eax

  result = CFilePicker::_FailIfCallerInAppContainer(ecx0);
  if ( result >= 0 )
    *((_BYTE *)this + 172) = a3 != 0;
  return result;
}
