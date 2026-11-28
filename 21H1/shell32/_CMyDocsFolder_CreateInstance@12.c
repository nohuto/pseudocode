/*
 * XREFs of _CMyDocsFolder_CreateInstance@12 @ 0x6995D3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMyDocsFolder@@UAGKXZ @ 0x6995D420 (-Release@CMyDocsFolder@@UAGKXZ.c)
 *     ?QueryInterface@CMyDocsFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x6995D480 (-QueryInterface@CMyDocsFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Init@CMyDocsFolder@@QAEJXZ @ 0x6995D4C0 (-Init@CMyDocsFolder@@QAEJXZ.c)
 *     ??0CMyDocsFolder@@QAE@XZ @ 0x6995D4E1 (--0CMyDocsFolder@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CMyDocsFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  int Interface; // esi
  HANDLE ProcessHeap; // eax
  CMyDocsFolder *v5; // eax
  CMyDocsFolder *v6; // eax
  CMyDocsFolder *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 36;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CMyDocsFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMyDocsFolder::CMyDocsFolder(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CMyDocsFolder::Init(v6);
    if ( Interface >= 0 )
      Interface = CMyDocsFolder::QueryInterface(v7, riid, ppv);
    CMyDocsFolder::Release(v7);
  }
  return Interface;
}
