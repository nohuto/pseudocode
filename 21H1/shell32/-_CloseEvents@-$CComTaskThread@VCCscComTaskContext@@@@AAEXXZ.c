/*
 * XREFs of ?_CloseEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ @ 0x69A60BE5
 * Callers:
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z @ 0x69A5C685 (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z.c)
 *     ?_CreateEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ @ 0x69A60D45 (-_CreateEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEJXZ.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A630D9 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CComTaskThread<CCscComTaskContext>::_CloseEvents(HANDLE *this)
{
  BOOL result; // eax

  if ( this[10] )
  {
    result = CloseHandle(this[10]);
    this[10] = 0;
  }
  if ( this[11] )
  {
    result = CloseHandle(this[11]);
    this[11] = 0;
  }
  if ( this[9] )
  {
    result = CloseHandle(this[9]);
    this[9] = 0;
  }
  return result;
}
