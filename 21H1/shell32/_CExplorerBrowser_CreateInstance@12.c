/*
 * XREFs of _CExplorerBrowser_CreateInstance@12 @ 0x69900960
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420 (-Release@CExplorerBrowser@@UAGKXZ.c)
 *     ??0CExplorerBrowser@@QAE@XZ @ 0x69902FDF (--0CExplorerBrowser@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CExplorerBrowser_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CExplorerBrowser *v5; // eax
  CExplorerBrowser *v6; // eax
  CExplorerBrowser *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 920;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CExplorerBrowser *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CExplorerBrowser::CExplorerBrowser(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_69803F80, riid, ppv);
    CExplorerBrowser::Release((CExplorerBrowser *)((char *)v7 + 8));
  }
  return v3;
}
