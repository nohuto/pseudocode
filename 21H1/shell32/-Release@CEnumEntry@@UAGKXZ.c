/*
 * XREFs of ?Release@CEnumEntry@@UAGKXZ @ 0x69B86230
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumEntry@@IAEPAXI@Z @ 0x69B84E2B (--_GCEnumEntry@@IAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumEntry::Release(CEnumEntry *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CEnumEntry::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
