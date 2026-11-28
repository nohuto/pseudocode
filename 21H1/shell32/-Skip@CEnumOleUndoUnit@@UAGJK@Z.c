/*
 * XREFs of ?Skip@CEnumOleUndoUnit@@UAGJK@Z @ 0x69AD2570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumOleUndoUnit::Skip(CEnumOleUndoUnit *this, unsigned int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 3) - a2;
  if ( v2 < 0 && a2 )
    return -2147024809;
  *((_DWORD *)this + 3) = v2;
  return 0;
}
