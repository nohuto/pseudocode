/*
 * XREFs of sub_1800D69D0 @ 0x1800D69D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D69D0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax

  v3 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 88);
  *((_DWORD *)a2 + 4) = *(_DWORD *)(a1 + 104);
  v7 = *(_QWORD *)(a1 + 112);
  v8 = 0;
  *a3 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  ReleaseSRWLockShared(v3);
  if ( !*a3 && !*((_DWORD *)a2 + 4) )
  {
    v9 = *a2;
    if ( !*a2 )
      v9 = a2[1];
    if ( !v9 )
      return (unsigned int)-2147467259;
  }
  return v8;
}
