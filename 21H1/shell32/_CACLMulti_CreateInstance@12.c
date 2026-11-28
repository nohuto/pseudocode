/*
 * XREFs of _CACLMulti_CreateInstance@12 @ 0x69B88200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CACLMulti@@QAE@XZ @ 0x69B87A02 (--0CACLMulti@@QAE@XZ.c)
 *     ??1CACLMulti@@IAE@XZ @ 0x69B87A32 (--1CACLMulti@@IAE@XZ.c)
 */

HRESULT __stdcall CACLMulti_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CACLMulti *v4; // eax
  CACLMulti *v5; // eax
  CACLMulti *v6; // esi
  HRESULT v7; // edi
  HRESULT v8; // eax
  bool v9; // zf
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-18h]
  char v13[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v12) = 36;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CACLMulti *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CACLMulti::CACLMulti(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v8 = QISearch(v5, &stru_6981DB78, riid, ppv);
  v9 = (*((_DWORD *)v6 + 5))-- == 1;
  v7 = v8;
  if ( v9 )
  {
    CACLMulti::~CACLMulti(v6);
    operator delete(v6);
  }
  return v7;
}
