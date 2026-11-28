/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SGJPAVCCDBurnFolder@@PAUIBindCtx@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F3A1
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B5E160 (-BindToObject@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AAEJPAUIBindCtx@@PBU_ITEMID_CHILD@@@Z @ 0x69B5E8A2 (-Initialize@CCDBurnFolderPropertyStoreFactory@@AAEJPAUIBindCtx@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UAGKXZ @ 0x69B5ECA0 (-Release@CCDBurnFolderPropertyStoreFactory@@UAGKXZ.c)
 */

HRESULT __userpurge CCDBurnFolderPropertyStoreFactory::s_CreateInstance@<eax>(
        struct IBindCtx *a1@<edx>,
        int a2@<ecx>,
        struct CCDBurnFolder *a3,
        IID *riid,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v9; // eax
  void *v10; // esi
  HRESULT v11; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-24h]
  _BYTE v15[16]; // [esp+Ch] [ebp-14h] BYREF
  struct IBindCtx *v16; // [esp+1Ch] [ebp-4h]

  LODWORD(v14) = 20;
  *ppv = 0;
  v16 = a1;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v14);
  v10 = v9;
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9[2] = 0;
  v9[4] = 0;
  *v9 = &CCDBurnFolderPropertyStoreFactory::`vftable';
  v9[1] = 1;
  v9[3] = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 40));
  v11 = CCDBurnFolderPropertyStoreFactory::Initialize((CCDBurnFolderPropertyStoreFactory *)v9, v16, a3);
  if ( v11 >= 0 )
    v11 = QISearch(v10, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
  CCDBurnFolderPropertyStoreFactory::Release((CCDBurnFolderPropertyStoreFactory *)v10);
  return v11;
}
