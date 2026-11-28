/*
 * XREFs of _CShellUrl_CreateInstance@12 @ 0x69B470C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShellUrl@@QAE@XZ @ 0x698E4493 (--0CShellUrl@@QAE@XZ.c)
 *     ?Release@CShellUrl@@UAGKXZ @ 0x698F3A50 (-Release@CShellUrl@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CShellUrl_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CShellUrl *v4; // eax
  CShellUrl *v5; // eax
  CShellUrl *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 68;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CShellUrl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CShellUrl::CShellUrl(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = QISearch(v5, &stru_6981D890, riid, ppv);
  CShellUrl::Release(v6);
  return v7;
}
