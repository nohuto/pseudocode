/*
 * XREFs of _CACLHistory_CreateInstance@12 @ 0x69BA77E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??1CACLHistory@@IAE@XZ @ 0x69BA6FD0 (--1CACLHistory@@IAE@XZ.c)
 */

HRESULT __stdcall CACLHistory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CACLHistory *v4; // eax
  CACLHistory *v5; // esi
  HRESULT v6; // eax
  bool v7; // zf
  HRESULT v8; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-1Ch]
  char v12[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v11) = 36;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CACLHistory *)HeapAlloc(ProcessHeap, 8u, v11);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CACLHistory::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  *((_DWORD *)v4 + 8) = 0x10000;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 3) = 0;
  *((_DWORD *)v4 + 4) = 0;
  v6 = QISearch(v4, &stru_6981DCE0, riid, ppv);
  v7 = (*((_DWORD *)v5 + 1))-- == 1;
  v8 = v6;
  if ( v7 )
  {
    CACLHistory::~CACLHistory(v5);
    operator delete(v5);
  }
  return v8;
}
