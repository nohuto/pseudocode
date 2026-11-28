/*
 * XREFs of ?CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAPAX@Z @ 0x69C3D142
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3B458 (-_EnsureMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMultiComplete@@QAE@XZ @ 0x69C3CCDF (--0CMultiComplete@@QAE@XZ.c)
 *     ?Initialize@CMultiComplete@@UAGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@@Z @ 0x69C3D4F0 (-Initialize@CMultiComplete@@UAGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@@Z.c)
 *     ?Release@CMultiComplete@@UAGKXZ @ 0x69C3D930 (-Release@CMultiComplete@@UAGKXZ.c)
 */

HRESULT __userpurge CMultiComplete_Create@<eax>(
        struct IClassFactory *a1@<edx>,
        HWND a2@<ecx>,
        struct IMultiCompleteCallback *a3,
        struct IClassFactory *a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v7; // edi
  HANDLE ProcessHeap; // eax
  CMultiComplete *v9; // eax
  CMultiComplete *v10; // eax
  CMultiComplete *v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-28h]
  _BYTE v15[16]; // [esp+Ch] [ebp-18h] BYREF
  HWND v16; // [esp+1Ch] [ebp-8h]
  struct IClassFactory *v17; // [esp+20h] [ebp-4h]

  LODWORD(v14) = 120;
  *ppv = 0;
  v7 = -2147024882;
  v17 = a1;
  v16 = a2;
  ProcessHeap = GetProcessHeap();
  v9 = (CMultiComplete *)HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = CMultiComplete::CMultiComplete(v9);
  v11 = v10;
  if ( v10 )
  {
    v7 = CMultiComplete::Initialize(v10, v16, v17, a3);
    if ( v7 >= 0 )
      v7 = QISearch(v11, &stru_6981E218, &_GUID_2660212b_070f_40d3_afc1_1ec7df0a995d, ppv);
    CMultiComplete::Release(v11);
  }
  return v7;
}
