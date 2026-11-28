/*
 * XREFs of ?CACLMRU_CreateInstance@@YGJPBGPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698EE9D4
 * Callers:
 *     _CACLMRU_CreateInstance@12 @ 0x698EE9C0 (_CACLMRU_CreateInstance@12.c)
 * Callees:
 *     ?Initialize@CACLMRU@@UAGJPBGK@Z @ 0x698EEA80 (-Initialize@CACLMRU@@UAGJPBGK@Z.c)
 *     ??1CACLMRU@@AAE@XZ @ 0x698F52FA (--1CACLMRU@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CACLMRU_CreateInstance(IID *riid, struct IUnknown *ppv, const struct _GUID *a3, void **a4)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // esi
  HRESULT v6; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 40;
  ppv->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v5 = &CACLMRU::`vftable'{for `IEnumString'};
  v5[1] = &CACLMRU::`vftable'{for `IACList'};
  v5[2] = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  v5[3] = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v5[4] = 1;
  v5[6] = 1;
  v6 = CACLMRU::Initialize(
         (CACLMRU *)(v5 + 2),
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
         0x1Au);
  if ( v6 >= 0 )
    v6 = QISearch(v5, &stru_6980AB4C, riid, (void **)&ppv->__vftable);
  if ( v5[4]-- == 1 )
  {
    CACLMRU::~CACLMRU((CACLMRU *)v5);
    operator delete(v5, (const struct std::nothrow_t *)0x28);
  }
  return v6;
}
