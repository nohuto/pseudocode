/*
 * XREFs of ?Release@CThumbnailLookupTable@@UAGKXZ @ 0x698CDCB0
 * Callers:
 *     ??_GCItemThumbnail@@AAEPAXI@Z @ 0x698CDE65 (--_GCItemThumbnail@@AAEPAXI@Z.c)
 * Callees:
 *     ??_GCThumbnailLookupTable@@QAEPAXI@Z @ 0x698CDC89 (--_GCThumbnailLookupTable@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CThumbnailLookupTable::Release(CThumbnailLookupTable *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CThumbnailLookupTable::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
