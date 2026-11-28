/*
 * XREFs of _CACLIShellFolder_CreateInstance@12 @ 0x698EFE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CACLIShellFolder@@AAE@XZ @ 0x698C227D (--1CACLIShellFolder@@AAE@XZ.c)
 *     ??0CACLIShellFolder@@QAE@XZ @ 0x698EFE95 (--0CACLIShellFolder@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CACLIShellFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CACLIShellFolder *v4; // eax
  CACLIShellFolder *v5; // eax
  CACLIShellFolder *v6; // esi
  HRESULT v7; // edi
  HRESULT v8; // eax
  bool v9; // zf
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  char v13[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v12) = 596;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CACLIShellFolder *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CACLIShellFolder::CACLIShellFolder(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v8 = QISearch(v5, &stru_69801D90, riid, ppv);
  v9 = (*((_DWORD *)v6 + 7))-- == 1;
  v7 = v8;
  if ( v9 )
  {
    CACLIShellFolder::~CACLIShellFolder(v6);
    operator delete(v6, (const struct std::nothrow_t *)0x254);
  }
  return v7;
}
