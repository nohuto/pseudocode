/*
 * XREFs of ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69B5E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B5E600 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@A.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F311 (-s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 */

HRESULT __stdcall CCDBurnFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        CCDBurnFolderPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        struct _GUID *a5,
        void **a6)
{
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *v8; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  void **savedregsa; // [esp+4h] [ebp+0h]

  *a6 = 0;
  if ( a3 == 1 && a2->pid == PKEY_WhichFolder.pid && IsEqualGUID(v7, savedregs) )
    return CCDBurnFolderPropertyStore::s_CreateInstance(
             (struct CCDBurnFolder *)a5,
             (const struct _ITEMID_CHILD *)a6,
             v8,
             savedregsa);
  else
    return CCDBurnFolderPropertyStoreFactory::GetPropertyStore(this, a4, 0, a5, a6);
}
