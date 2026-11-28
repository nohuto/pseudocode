/*
 * XREFs of ?Release@CCDBurnFolderPropertyStoreFactory@@UAGKXZ @ 0x69B5ECA0
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F3A1 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMI.c)
 * Callees:
 *     ??_GCCDBurnFolderPropertyStoreFactory@@AAEPAXI@Z @ 0x69B5DFD0 (--_GCCDBurnFolderPropertyStoreFactory@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CCDBurnFolderPropertyStoreFactory::Release(CCDBurnFolderPropertyStoreFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CCDBurnFolderPropertyStoreFactory::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
