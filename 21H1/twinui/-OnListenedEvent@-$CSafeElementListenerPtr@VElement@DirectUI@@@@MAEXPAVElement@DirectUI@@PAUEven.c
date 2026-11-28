/*
 * XREFs of ?OnListenedEvent@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101AE8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSafeElementListenerPtr<DirectUI::Element>::OnListenedEvent(_DWORD *this, int a2, int a3)
{
  int v4; // ebx
  int result; // eax

  v4 = this[2];
  if ( v4 )
  {
    this[3] = 1;
    result = (*(int (__thiscall **)(int, int, int))(*(_DWORD *)v4 + 20))(v4, a2, a3);
    this[3] = 0;
  }
  return result;
}
