/*
 * XREFs of sub_1802B2EC0 @ 0x1802B2EC0
 * Callers:
 *     sub_1802AF870 @ 0x1802AF870 (sub_1802AF870.c)
 *     sub_1802AF960 @ 0x1802AF960 (sub_1802AF960.c)
 *     sub_1802B0370 @ 0x1802B0370 (sub_1802B0370.c)
 *     sub_1802B0E00 @ 0x1802B0E00 (sub_1802B0E00.c)
 *     sub_1802B0F00 @ 0x1802B0F00 (sub_1802B0F00.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1802AF728 @ 0x1802AF728 (sub_1802AF728.c)
 *     sub_1802B179C @ 0x1802B179C (sub_1802B179C.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B2EC0(__int64 a1)
{
  char v2; // r12
  int v3; // edi
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  int v7; // r13d
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h]
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]

  v2 = 0;
  if ( *(_BYTE *)(a1 + 64) )
  {
    return *(unsigned int *)(a1 + 68);
  }
  else
  {
    *(_BYTE *)(a1 + 64) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v18);
    v17 = v4;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v3 = sub_1802B2DE8((__int64)&v19, v18);
    v5 = 0LL;
    v6 = v20;
    while ( v3 >= 0 )
    {
      if ( v5 >= v18 )
        break;
      v16 = 0LL;
      v7 = *(_DWORD *)(v4 + 4 * v5);
      v8 = 0LL;
      if ( *(_QWORD *)(a1 + 40) )
      {
        v9 = *(_DWORD **)(a1 + 32);
        v10 = v9;
        while ( *v10 != v7 )
        {
          ++v8;
          v10 += 4;
          if ( v8 >= *(_QWORD *)(a1 + 40) )
            goto LABEL_15;
        }
        v2 = 1;
        v11 = 16 * v8;
        v12 = *(_QWORD *)&v9[4 * v8 + 2];
        *(_QWORD *)&v9[4 * v8 + 2] = 0LL;
        v16 = v12;
        if ( v8 < *(_QWORD *)(a1 + 40) )
        {
          sub_1802AF728(v11 + *(_QWORD *)(a1 + 32));
          v13 = *(_QWORD *)(a1 + 40);
          if ( v8 != v13 - 1 )
          {
            memmove(
              (void *)(v11 + *(_QWORD *)(a1 + 32)),
              (const void *)(v11 + *(_QWORD *)(a1 + 32) + 16),
              16 * (v13 - v8) - 16);
            v13 = *(_QWORD *)(a1 + 40);
          }
          *(_QWORD *)(a1 + 40) = v13 - 1;
        }
        v4 = v17;
      }
LABEL_15:
      v3 = 0;
      if ( v6 == v22 )
      {
        v3 = sub_1802B2DE8((__int64)&v19, v6 + 1);
        v6 = v20;
        if ( v3 < 0 )
          continue;
      }
      v20 = ++v6;
      v14 = v19 + 16 * (v6 - 1);
      if ( v14 )
      {
        *(_DWORD *)v14 = v7;
        *(_BYTE *)(v14 + 4) = v2;
        sub_1802AF584((__int64 *)(v14 + 8), &v16);
      }
      sub_1800056F0(&v16);
      ++v5;
      v2 = 0;
    }
    *(_DWORD *)(a1 + 68) = v3;
    if ( v3 >= 0 )
    {
      sub_1802B179C(a1 + 32);
      *(_QWORD *)(a1 + 32) = v19;
      *(_QWORD *)(a1 + 48) = v21;
      *(_QWORD *)(a1 + 40) = v6;
      *(_QWORD *)(a1 + 56) = v22;
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
    }
    sub_1802B179C((__int64)&v19);
  }
  return (unsigned int)v3;
}
