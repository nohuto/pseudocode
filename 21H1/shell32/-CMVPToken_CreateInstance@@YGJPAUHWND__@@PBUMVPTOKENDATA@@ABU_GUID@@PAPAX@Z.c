/*
 * XREFs of ?CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z @ 0x69B38E8B
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4 (-_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 */

HRESULT __userpurge CMVPToken_CreateInstance@<eax>(
        const struct MVPTOKENDATA *a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v9; // esi
  HRESULT v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-20h]
  _BYTE v14[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v13) = 48;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v9 = &CMVPToken::`vftable'{for `IOleObject'};
  v9[1] = &CMVPToken::`vftable'{for `IViewObject'};
  v9[2] = 1;
  v9[8] = 0;
  v9[9] = 0;
  v9[10] = 0;
  v9[11] = a2;
  v10 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)(v9 + 3), a1);
  if ( v10 >= 0 )
    v10 = QISearch(v9, &stru_6981D7D0, &_GUID_00000112_0000_0000_c000_000000000046, ppv);
  CMVPToken::Release((CMVPToken *)v9);
  return v10;
}
