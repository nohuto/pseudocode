/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SGJPAVCBitBucket@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AF5CF2
 * Callers:
 *     ?BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF2140 (-BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CBitBucketPropertyStore@@UAGKXZ @ 0x69AF3F40 (-Release@CBitBucketPropertyStore@@UAGKXZ.c)
 */

int __userpurge CBitBucketPropertyStore::s_CreateInstance@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct CBitBucket *a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  HANDLE ProcessHeap; // eax
  int *v9; // eax
  int *v10; // esi
  int v11; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-20h]
  char v15[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v14) = 20;
  ProcessHeap = GetProcessHeap();
  v9 = (int *)HeapAlloc(ProcessHeap, 8u, v14);
  v10 = v9;
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v9 = (int)&CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  v9[1] = (int)&CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v9[2] = 1;
  v9[3] = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  v11 = SHILCloneFirst(a1, v9 + 4);
  if ( v11 >= 0 )
    v11 = QISearch(v10, &stru_6981D458, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  CBitBucketPropertyStore::Release((CBitBucketPropertyStore *)v10);
  return v11;
}
