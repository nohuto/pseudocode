/*
 * XREFs of ?EnumObjects@CBitBucket@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AF2D90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBitBucketEnum@@QAE@PAVCBitBucket@@PAUIRecycleBinManager@@K@Z @ 0x69AF1D5E (--0CBitBucketEnum@@QAE@PAVCBitBucket@@PAUIRecycleBinManager@@K@Z.c)
 *     ?Release@CBitBucketEnum@@UAGKXZ @ 0x69AF3F00 (-Release@CBitBucketEnum@@UAGKXZ.c)
 */

HRESULT __stdcall CBitBucket::EnumObjects(
        struct IRecycleBinManager **this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **ppv)
{
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CBitBucketEnum *v6; // eax
  CBitBucketEnum *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  LODWORD(v11) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v14 = 0;
  v6 = CBitBucketEnum::CBitBucketEnum((CBitBucketEnum *)v5, (struct CBitBucket *)(this - 1), this[20], a3);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = QISearch(
         v6,
         &`CDelegateEnum::QueryInterface'::`2'::qit,
         &_GUID_000214f2_0000_0000_c000_000000000046,
         (void **)ppv);
  CBitBucketEnum::Release(v7);
  return v8;
}
