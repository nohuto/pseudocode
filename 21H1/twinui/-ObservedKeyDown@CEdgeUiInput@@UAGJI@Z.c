/*
 * XREFs of ?ObservedKeyDown@CEdgeUiInput@@UAGJI@Z @ 0x102361D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiInput::ObservedKeyDown(CEdgeUiInput *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 7);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2, a2);
  return 0;
}
