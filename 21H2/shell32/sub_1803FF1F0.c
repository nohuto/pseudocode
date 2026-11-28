/*
 * XREFs of sub_1803FF1F0 @ 0x1803FF1F0
 * Callers:
 *     sub_180408500 @ 0x180408500 (sub_180408500.c)
 *     sub_180408530 @ 0x180408530 (sub_180408530.c)
 *     sub_180408560 @ 0x180408560 (sub_180408560.c)
 *     sub_1804C1F20 @ 0x1804C1F20 (sub_1804C1F20.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1803FD23C @ 0x1803FD23C (sub_1803FD23C.c)
 *     sub_1803FE868 @ 0x1803FE868 (sub_1803FE868.c)
 *     sub_1803FF5AC @ 0x1803FF5AC (sub_1803FF5AC.c)
 */

__int64 __fastcall sub_1803FF1F0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  int v11; // edi
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  _QWORD *i; // rdi
  __int64 v15; // rcx
  __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  v19 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v9 = *(_QWORD **)a1;
  v18 = 0LL;
  if ( v9 )
    v10 = ((__int64)(v9[3] - v9[2]) >> 3) + 1;
  else
    v10 = 1LL;
  v17[0] = v10;
  v11 = sub_1803FD23C(&v18, v17);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v13 = (_QWORD *)v12[4];
      for ( i = (_QWORD *)v12[2]; i != (_QWORD *)v12[3]; ++i )
      {
        sub_1803FF5AC(v18, *i, *v13);
        v12 = *(_QWORD **)a1;
        ++v13;
      }
    }
    v15 = v18;
    *a4 = a2;
    sub_1803FF5AC(v15, a2, a3);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    sub_1803FE868(&v19, (char *)a1);
    sub_1803FE868((__int64 *)a1, (char *)&v18);
    if ( a1 != -8 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( v18 )
      sub_18005EE90(v18);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    v11 = 0;
    if ( v19 )
      sub_18005EE90(v19);
  }
  else
  {
    if ( v18 )
      sub_18005EE90(v18);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
  return (unsigned int)v11;
}
