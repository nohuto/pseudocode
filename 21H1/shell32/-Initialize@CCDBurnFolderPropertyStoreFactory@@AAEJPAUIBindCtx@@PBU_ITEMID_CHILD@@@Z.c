/*
 * XREFs of ?Initialize@CCDBurnFolderPropertyStoreFactory@@AAEJPAUIBindCtx@@PBU_ITEMID_CHILD@@@Z @ 0x69B5E8A2
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F3A1 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMI.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CCDBurnFolderPropertyStoreFactory::Initialize(
        CCDBurnFolderPropertyStoreFactory *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3)
{
  int result; // eax
  const struct _ITEMIDLIST_RELATIVE *v5; // ecx
  CMergedFolder *v6; // edx

  result = SHILCloneFirst((unsigned __int16 *)a3, (int *)this + 2);
  if ( result >= 0 )
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_DWORD *)this + 2);
    v6 = (CMergedFolder *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 4) = 0;
    return CMergedFolder::BindToObject(v6, v5, a2, &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)this + 4);
  }
  return result;
}
