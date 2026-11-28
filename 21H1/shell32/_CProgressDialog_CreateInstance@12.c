/*
 * XREFs of _CProgressDialog_CreateInstance@12 @ 0x69BC4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CProgressDialog@@QAE@XZ @ 0x69BBEFBC (--0CProgressDialog@@QAE@XZ.c)
 *     ?Release@CProgressDialog@@UAGKXZ @ 0x69BC0020 (-Release@CProgressDialog@@UAGKXZ.c)
 *     _CProgressTimer_CreateInstance@12 @ 0x69BC4CA8 (_CProgressTimer_CreateInstance@12.c)
 */

HRESULT __stdcall CProgressDialog_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT Instance; // esi
  HANDLE ProcessHeap; // eax
  CProgressDialog *v5; // eax
  CProgressDialog *v6; // eax
  void **v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 224;
  *ppv = 0;
  Instance = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CProgressDialog *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CProgressDialog::CProgressDialog(v5);
  v7 = (void **)v6;
  if ( v6 )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)v6 + 10);
    Instance = CProgressTimer_CreateInstance(v7 + 10);
    if ( Instance >= 0 )
      Instance = QISearch(v7, &stru_6981DE78, riid, ppv);
    CProgressDialog::Release((CProgressDialog *)v7);
  }
  return Instance;
}
