/*
 * XREFs of ?Release@CRelatedItem@@UAGKXZ @ 0x69AD0B70
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCRelatedItem@@AAEPAXI@Z @ 0x69AD0987 (--_GCRelatedItem@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CRelatedItem::Release(CRelatedItem *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CRelatedItem::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
