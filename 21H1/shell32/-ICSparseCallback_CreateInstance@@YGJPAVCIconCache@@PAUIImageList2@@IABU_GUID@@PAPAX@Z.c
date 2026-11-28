/*
 * XREFs of ?ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z @ 0x6990FD24
 * Callers:
 *     ?_SetImageListCallback@CIconCache@@AAEJPAUIImageList2@@I@Z @ 0x6990FCCE (-_SetImageListCallback@CIconCache@@AAEJPAUIImageList2@@I@Z.c)
 * Callees:
 *     ?Release@CSparseCallback@@UAGKXZ @ 0x69910170 (-Release@CSparseCallback@@UAGKXZ.c)
 *     ?Initialize@CSparseCallback@@QAEJPAVCIconCache@@PAUIImageList2@@I@Z @ 0x6991018F (-Initialize@CSparseCallback@@QAEJPAVCIconCache@@PAUIImageList2@@I@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge ICSparseCallback_CreateInstance@<eax>(
        struct IImageList2 *a1@<edx>,
        struct CIconCache *a2@<ecx>,
        struct CIconCache *a3,
        struct IImageList2 *a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v10; // eax
  void *v11; // esi
  HRESULT v12; // edi
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-20h]
  _BYTE v16[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v15) = 28;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v15);
  v11 = v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10[3] = 0;
  *v10 = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
  v10[1] = &CSparseCallback::`vftable'{for `IPersistStream'};
  v10[2] = 1;
  v12 = CSparseCallback::Initialize((CSparseCallback *)v10, a2, a1, (unsigned int)a3);
  if ( v12 >= 0 )
    v12 = QISearch(v11, &`CSparseCallback::QueryInterface'::`2'::qit, &_GUID_00000000_0000_0000_c000_000000000046, ppv);
  CSparseCallback::Release((CSparseCallback *)v11);
  return v12;
}
