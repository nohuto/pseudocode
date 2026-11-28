/*
 * XREFs of ?OnListenedPropertyChanging@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MAE_NPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x101AE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __thiscall CSafeElementListenerPtr<DirectUI::Element>::OnListenedPropertyChanging(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  char result; // al
  int v8; // ebx

  result = 0;
  v8 = this[2];
  if ( v8 )
  {
    this[3] = 1;
    result = (*(int (__thiscall **)(int, int, int, int, int, int))(*(_DWORD *)v8 + 8))(v8, a2, a3, a4, a5, a6);
    this[3] = 0;
  }
  return result;
}
