/*
 * XREFs of ?Release@CEnumOleUndoUnit@@UAGKXZ @ 0x69AD2510
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumOleUndoUnit@@AAEPAXI@Z @ 0x69AD1427 (--_GCEnumOleUndoUnit@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumOleUndoUnit::Release(CEnumOleUndoUnit *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CEnumOleUndoUnit::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
