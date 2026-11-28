/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UAGKXZ @ 0x69C4E150
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUnmappedXmlStorage@@AAEPAXI@Z @ 0x69C4C21B (--_GCUnmappedXmlStorage@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CUnmappedXmlStorage::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
