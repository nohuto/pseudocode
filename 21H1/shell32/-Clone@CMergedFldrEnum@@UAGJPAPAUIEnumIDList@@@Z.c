/*
 * XREFs of ?Clone@CMergedFldrEnum@@UAGJPAPAUIEnumIDList@@@Z @ 0x69B62B10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFldrEnum@@QAE@PAVCMergedFolder@@KH@Z @ 0x69B620FD (--0CMergedFldrEnum@@QAE@PAVCMergedFolder@@KH@Z.c)
 */

int __stdcall CMergedFldrEnum::Clone(CMergedFldrEnum *this, struct IEnumIDList **a2)
{
  HANDLE ProcessHeap; // eax
  CMergedFldrEnum *v3; // eax
  struct IEnumIDList *v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-30h]
  _BYTE v8[12]; // [esp+10h] [ebp-1Ch] BYREF
  CMergedFldrEnum *v9; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+28h] [ebp-4h]

  LODWORD(v7) = 20;
  ProcessHeap = GetProcessHeap();
  v3 = (CMergedFldrEnum *)HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = v3;
  v10 = 0;
  v4 = (struct IEnumIDList *)CMergedFldrEnum::CMergedFldrEnum(
                               v3,
                               *((struct CMergedFolder **)this + 2),
                               *((_DWORD *)this + 3),
                               *((_DWORD *)this + 4));
  *a2 = v4;
  return v4 != 0 ? 0 : -2147024882;
}
