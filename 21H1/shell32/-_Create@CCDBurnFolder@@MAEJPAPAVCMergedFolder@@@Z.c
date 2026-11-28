/*
 * XREFs of ?_Create@CCDBurnFolder@@MAEJPAPAVCMergedFolder@@@Z @ 0x69B5EE60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCDBurnFolder@@QAE@PAV0@@Z @ 0x69B5DBFC (--0CCDBurnFolder@@QAE@PAV0@@Z.c)
 */

int __thiscall CCDBurnFolder::_Create(CCDBurnFolder *this, struct CMergedFolder **a2)
{
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  struct CMergedFolder *v5; // eax
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-30h]
  _BYTE v9[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+28h] [ebp-4h]

  LODWORD(v8) = 124;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  v11 = 0;
  v5 = CCDBurnFolder::CCDBurnFolder((CCDBurnFolder *)v4, this);
  *a2 = v5;
  return v5 != 0 ? 0 : -2147024882;
}
