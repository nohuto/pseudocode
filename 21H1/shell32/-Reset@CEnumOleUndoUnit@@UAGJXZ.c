/*
 * XREFs of ?Reset@CEnumOleUndoUnit@@UAGJXZ @ 0x69AD2540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumOleUndoUnit::Reset(CEnumOleUndoUnit *this)
{
  int *v1; // eax
  int v2; // eax

  v1 = (int *)**((_DWORD **)this + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  *((_DWORD *)this + 3) = v2 - 1;
  return 0;
}
