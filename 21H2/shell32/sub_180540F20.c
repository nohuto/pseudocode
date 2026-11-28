/*
 * XREFs of sub_180540F20 @ 0x180540F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

__int64 __fastcall sub_180540F20(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbp
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 *v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  v5 = 0;
  if ( *(_BYTE *)(a1 + 32) && *(_QWORD *)(a1 + 16) )
  {
    v10 = a2;
    sub_18001C714(&v10);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 != *(_QWORD *)(a1 + 64) || (v5 = sub_1801E5574(a1 + 40, v6 + 1), v7 = a2, v5 >= 0) )
    {
      ++*(_QWORD *)(a1 + 48);
      v7 = a2;
      v8 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8 * (*(_QWORD *)(a1 + 48) - 1LL));
      if ( v8 )
      {
        *v8 = 0LL;
        if ( v8 != &v10 )
        {
          *v8 = a2;
          a2 = 0LL;
          v7 = 0LL;
        }
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v5 >= 0 )
      PostMessageW(*(HWND *)(a1 + 16), 0x400u, 0LL, 0LL);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
