/*
 * XREFs of ?OnListenerDetach@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MAEXPAVElement@DirectUI@@@Z @ 0x101AEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSafeElementListenerPtr<DirectUI::Element>::OnListenerDetach(_DWORD *this, int a2)
{
  int v3; // ebx
  int result; // eax

  if ( this[1] )
  {
    v3 = this[2];
    if ( v3 )
    {
      this[3] = 2;
      result = (*(int (__thiscall **)(int, int))(*(_DWORD *)v3 + 4))(v3, a2);
      this[3] = 0;
    }
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
