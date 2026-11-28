/*
 * XREFs of sub_180048F00 @ 0x180048F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004927C @ 0x18004927C (sub_18004927C.c)
 *     sub_18009AA78 @ 0x18009AA78 (sub_18009AA78.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180048F00(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 i; // rbx
  int j; // ebp
  __int64 v9; // rax
  int k; // ebx
  _DWORD *Ptr; // rcx
  int v13; // eax
  __int64 v14; // rax

  v2 = a1 + 3;
  AcquireSRWLockExclusive(a1 + 3);
  sub_18009AA78();
  for ( i = 0LL; i < 48; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v9 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v9) + 40LL))(
        *(_QWORD *)(i + v9),
        0xFFFFFFFFLL,
        (unsigned int)j);
    }
  }
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    sub_18004927C();
    AcquireSRWLockExclusive(v2);
    for ( k = 0; ; ++k )
    {
      Ptr = a1[2].Ptr;
      v13 = Ptr ? *Ptr : 0;
      if ( k >= v13 )
        break;
      v14 = sub_180040E20((__int64)Ptr, k);
      if ( (a2 & 2) != 0 )
        *(_DWORD *)(v14 + 28) = -1;
      if ( (a2 & 1) != 0 )
        *(_DWORD *)(v14 + 32) = -1;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
