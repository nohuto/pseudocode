/*
 * XREFs of ?CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z @ 0x69CE8B53
 * Callers:
 *     ?_GetLock@CSFToolbar@@IAEJPAPAVCMNLock@@@Z @ 0x69CD9A2F (-_GetLock@CSFToolbar@@IAEJPAPAVCMNLock@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CTaskLock@@QAEJXZ @ 0x69C0C775 (-Release@CTaskLock@@QAEJXZ.c)
 *     ?Init@CMNLock@@QAEJPAVCSFToolbar@@@Z @ 0x69CE8CEB (-Init@CMNLock@@QAEJPAVCSFToolbar@@@Z.c)
 */

struct CSFToolbar *__fastcall CMNLock_Create(struct CSFToolbar *a1, _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  char *v4; // eax
  char *v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-34h]
  size_t v9; // [esp-4h] [ebp-34h]
  struct CSFToolbar *v10; // [esp-4h] [ebp-34h]
  char v11[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  struct CSFToolbar *v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  v13 = a1;
  LODWORD(v8) = 68;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (char *)HeapAlloc(ProcessHeap, 8u, v8);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  LODWORD(v9) = 68;
  memset(v4, 0, v9);
  *(_DWORD *)v5 = &CTaskLock::`vftable';
  *((_DWORD *)v5 + 15) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 4));
  InitializeCriticalSection((LPCRITICAL_SECTION)(v5 + 28));
  v10 = v13;
  v14 = -1;
  *(_DWORD *)v5 = &CMNLock::`vftable';
  v13 = (struct CSFToolbar *)CMNLock::Init((CMNLock *)v5, v10);
  if ( (int)v13 >= 0 )
  {
    *a2 = v5;
    _InterlockedIncrement((volatile signed __int32 *)v5 + 15);
  }
  CTaskLock::Release((CTaskLock *)v5);
  return v13;
}
