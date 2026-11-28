/*
 * XREFs of _CACLCustomMRU_CreateInstance@12 @ 0x69BB49F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CACLMRU@@AAE@XZ @ 0x698F52FA (--1CACLMRU@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CACLCustomMRU_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CACLMRU *v4; // eax
  CACLMRU *v5; // esi
  HRESULT v6; // eax
  bool v7; // zf
  HRESULT v8; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-18h]
  char v12[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v11) = 40;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CACLMRU *)HeapAlloc(ProcessHeap, 8u, v11);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CACLMRU::`vftable'{for `IEnumString'};
  *((_DWORD *)v4 + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_DWORD *)v4 + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_DWORD *)v4 + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  *((_DWORD *)v4 + 4) = 1;
  *((_DWORD *)v4 + 6) = 1;
  v6 = QISearch(v4, &stru_6980AB4C, riid, ppv);
  v7 = (*((_DWORD *)v5 + 4))-- == 1;
  v8 = v6;
  if ( v7 )
  {
    CACLMRU::~CACLMRU(v5);
    operator delete(v5);
  }
  return v8;
}
