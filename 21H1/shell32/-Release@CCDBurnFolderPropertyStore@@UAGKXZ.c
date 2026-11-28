/*
 * XREFs of ?Release@CCDBurnFolderPropertyStore@@UAGKXZ @ 0x69B5EC70
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@W3AGKXZ @ 0x699AE340 (-Release@CCDBurnFolderPropertyStore@@W3AGKXZ.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F311 (-s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 * Callees:
 *     ??_GCCDBurnFolderPropertyStore@@AAEPAXI@Z @ 0x69B5DF64 (--_GCCDBurnFolderPropertyStore@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CCDBurnFolderPropertyStore::Release(CCDBurnFolderPropertyStore *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCDBurnFolderPropertyStore::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
