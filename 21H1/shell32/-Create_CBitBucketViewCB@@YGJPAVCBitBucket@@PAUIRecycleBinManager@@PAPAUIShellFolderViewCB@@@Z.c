/*
 * XREFs of ?Create_CBitBucketViewCB@@YGJPAVCBitBucket@@PAUIRecycleBinManager@@PAPAUIShellFolderViewCB@@@Z @ 0x69AF27CD
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z @ 0x69AF1DBC (--0CBitBucketViewCB@@AAE@PAVCBitBucket@@PAUIRecycleBinManager@@@Z.c)
 */

int __userpurge Create_CBitBucketViewCB@<eax>(
        struct IRecycleBinManager *a1@<edx>,
        struct CBitBucket *a2@<ecx>,
        struct CBitBucket *a3,
        struct IRecycleBinManager *a4,
        struct IShellFolderViewCB **a5)
{
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  CBitBucketViewCB *v9; // eax
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-30h]
  _BYTE v13[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v15; // [esp+28h] [ebp-4h]

  LODWORD(v12) = 52;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v8;
  v15 = 0;
  v9 = CBitBucketViewCB::CBitBucketViewCB((CBitBucketViewCB *)v8, a2, a1);
  *(_DWORD *)a3 = v9;
  return v9 != 0 ? 0 : -2147024882;
}
