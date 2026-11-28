/*
 * XREFs of _CCDBurnFolder_CreateInstance@12 @ 0x69B5F440
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCDBurnFolder@@QAE@PAV0@@Z @ 0x69B5DBFC (--0CCDBurnFolder@@QAE@PAV0@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5EB70 (-QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0 (-Release@CMergedFolder@@UAGKXZ.c)
 */

HRESULT __stdcall CCDBurnFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT Interface; // edi
  HANDLE ProcessHeap; // eax
  CCDBurnFolder *v5; // eax
  CCDBurnFolder *v6; // eax
  CMergedFolder *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 124;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CCDBurnFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCDBurnFolder::CCDBurnFolder(v5, 0);
  v7 = v6;
  if ( v6 )
  {
    Interface = CCDBurnFolder::QueryInterface(v6, riid, ppv);
    CMergedFolder::Release(v7);
  }
  return Interface;
}
