/*
 * XREFs of _CAutoComplete_CreateInstance@12 @ 0x698C09E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740 (-Release@CAutoComplete@@UAGKXZ.c)
 *     ?QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x698C0A50 (-QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CAutoComplete@@QAE@XZ @ 0x698C0A78 (--0CAutoComplete@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CAutoComplete_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAutoComplete *v4; // eax
  CAutoComplete *v5; // eax
  CAutoComplete *v6; // edi
  int Interface; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 1300;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CAutoComplete *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CAutoComplete::CAutoComplete(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Interface = CAutoComplete::QueryInterface(v5, riid, ppv);
  CAutoComplete::Release(v6);
  return Interface;
}
