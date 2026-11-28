/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BB47A7
 * Callers:
 *     _CResultsFolder_CreateInstance@12 @ 0x69BB4880 (_CResultsFolder_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CResultsFolder@@AAE@PAUIUnknown@@@Z @ 0x69BB18E0 (--0CResultsFolder@@AAE@PAUIUnknown@@@Z.c)
 */

int __userpurge CResultsFolder::s_CreateInstance@<eax>(
        unsigned int a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  CResultsFolder *v9; // eax
  char *v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-34h]
  const struct _GUID *v14; // [esp+4h] [ebp-2Ch]
  char v15[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  unsigned int v17; // [esp+20h] [ebp-10h]
  int v18; // [esp+2Ch] [ebp-4h]

  v17 = a1;
  v6 = -2147024882;
  a3->__vftable = 0;
  if ( a2 && !IsEqualGUID((const struct _GUID *)HIDWORD(v13), v14) )
    return -2147467259;
  LODWORD(v13) = 168;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v8;
  v9 = CResultsFolder::CResultsFolder((CResultsFolder *)v8, a2);
  v18 = -1;
  if ( v9 )
  {
    v10 = (char *)v9 + 4;
    v6 = (**((int (__thiscall ***)(_DWORD, int, unsigned int, struct IUnknown *))v9 + 1))(
           **((_DWORD **)v9 + 1),
           (int)v9 + 4,
           v17,
           a3);
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
