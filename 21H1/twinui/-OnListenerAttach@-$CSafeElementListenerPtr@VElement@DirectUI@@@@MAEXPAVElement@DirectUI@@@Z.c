/*
 * XREFs of ?OnListenerAttach@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MAEXPAVElement@DirectUI@@@Z @ 0x101AEA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSafeElementListenerPtr<DirectUI::Element>::OnListenerAttach(_DWORD *this, int a2)
{
  int (__thiscall ***v3)(_DWORD, int); // ebx
  int result; // eax

  v3 = (int (__thiscall ***)(_DWORD, int))this[2];
  if ( v3 )
  {
    this[3] = 1;
    result = (**v3)(v3, a2);
    this[3] = 0;
  }
  return result;
}
