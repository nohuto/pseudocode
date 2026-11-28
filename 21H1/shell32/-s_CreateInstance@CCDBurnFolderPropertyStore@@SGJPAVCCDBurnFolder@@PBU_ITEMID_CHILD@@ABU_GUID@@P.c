/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F311
 * Callers:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B5E600 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@A.c)
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69B5E6F0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPER.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CCDBurnFolderPropertyStore@@UAGKXZ @ 0x69B5EC70 (-Release@CCDBurnFolderPropertyStore@@UAGKXZ.c)
 */

int __userpurge CCDBurnFolderPropertyStore::s_CreateInstance@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        IID *riid,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  HANDLE ProcessHeap; // eax
  int *v8; // eax
  int *v9; // esi
  int v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-24h]
  char v14[16]; // [esp+Ch] [ebp-14h] BYREF
  unsigned __int16 *v15; // [esp+1Ch] [ebp-4h]

  LODWORD(v13) = 20;
  *ppv = 0;
  v15 = a1;
  ProcessHeap = GetProcessHeap();
  v8 = (int *)HeapAlloc(ProcessHeap, 8u, v13);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v8 = (int)&CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  v8[1] = (int)&CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v8[2] = 1;
  v8[3] = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  v10 = SHILCloneFirst(v15, v8 + 4);
  if ( v10 >= 0 )
    v10 = QISearch(v9, &stru_6981D458, riid, ppv);
  CCDBurnFolderPropertyStore::Release((CCDBurnFolderPropertyStore *)v9);
  return v10;
}
