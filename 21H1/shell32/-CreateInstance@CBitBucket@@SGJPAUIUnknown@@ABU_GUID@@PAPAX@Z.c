/*
 * XREFs of ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698FA2F4
 * Callers:
 *     _CBitBucket_CreateInstance@12 @ 0x698FA2E0 (_CBitBucket_CreateInstance@12.c)
 * Callees:
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AAEJXZ @ 0x698FA3B2 (-_InitRecycleBin@CBitBucket@@AAEJXZ.c)
 *     ??0CBitBucket@@AAE@XZ @ 0x698FA3EF (--0CBitBucket@@AAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CBitBucket::CreateInstance@<eax>(
        IID *a1@<edx>,
        struct IUnknown *ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT inited; // edi
  HANDLE ProcessHeap; // eax
  CBitBucket *v6; // eax
  CBitBucket *v7; // eax
  CBitBucket *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-24h]
  _BYTE v12[16]; // [esp+Ch] [ebp-14h] BYREF
  IID *riid; // [esp+1Ch] [ebp-4h]

  LODWORD(v11) = 88;
  ppv->__vftable = 0;
  inited = -2147024882;
  riid = a1;
  ProcessHeap = GetProcessHeap();
  v6 = (CBitBucket *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CBitBucket::CBitBucket(v6);
  v8 = v7;
  if ( v7 )
  {
    inited = CBitBucket::_InitRecycleBin(v7);
    if ( inited >= 0 )
      inited = QISearch(v8, &stru_6980B2F8, riid, (void **)&ppv->__vftable);
    CBitBucket::Release(v8);
  }
  return inited;
}
