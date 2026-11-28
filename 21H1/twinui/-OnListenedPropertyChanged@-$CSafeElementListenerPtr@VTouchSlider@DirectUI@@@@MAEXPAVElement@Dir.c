/*
 * XREFs of ?OnListenedPropertyChanged@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x101AE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedPropertyChanged(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // ebx
  int result; // eax

  v7 = this[2];
  if ( v7 )
  {
    this[3] = 1;
    result = (*(int (__thiscall **)(int, int, int, int, int, int))(*(_DWORD *)v7 + 12))(v7, a2, a3, a4, a5, a6);
    this[3] = 0;
  }
  return result;
}
