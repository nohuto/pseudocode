/*
 * XREFs of ?Release@CFallbackPropStore@@UAGKXZ @ 0x69B976D0
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B95979 (-CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewS.c)
 * Callees:
 *     ??_GCFallbackPropStore@@AAEPAXI@Z @ 0x69B95914 (--_GCFallbackPropStore@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFallbackPropStore::Release(CFallbackPropStore *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFallbackPropStore::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
