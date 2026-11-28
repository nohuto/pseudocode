/*
 * XREFs of sub_1805297F0 @ 0x1805297F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180528D30 @ 0x180528D30 (sub_180528D30.c)
 *     sub_180529170 @ 0x180529170 (sub_180529170.c)
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1805297F0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rsi
  int v8; // edi
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  unsigned __int128 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  char *v16; // rdx
  int *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  _BYTE v25[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-38h]
  LPVOID pv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  char *v32; // [rsp+70h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)sub_180114E20(v5);
  v32 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v7 = v6 + 8;
    `eh vector constructor iterator'(v6 + 8, 24LL, v2, (void (*)(void *))sub_1805293F0);
  }
  else
  {
    v7 = 0LL;
  }
  v32 = v7;
  if ( v7 )
  {
    v8 = 0;
    v9 = 0LL;
    v10 = (__int64)v7;
    do
    {
      if ( v9 >= *(_QWORD *)(a1 + 88) )
        break;
      v8 = sub_180528D30(v10, *(const WCHAR **)(a1 + 120), *(const WCHAR **)(*(_QWORD *)(a1 + 80) + 8 * v9++));
      v10 += 24LL;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v27 = 0LL;
      v28 = 0LL;
      pv[0] = 0LL;
      pv[1] = 0LL;
      v8 = sub_180529C78(a1, &v32, &v27);
      if ( v8 >= 0 )
      {
        v12 = v28;
        if ( v28 > 1 )
        {
          v12 = v28 >> 1;
          pv[0] = 0LL;
          v11 = (v28 >> 1) * (unsigned __int128)0x18uLL;
          if ( is_mul_ok(v28 >> 1, 0x18uLL)
            && (int)sub_180048880(
                      (__int64)pv,
                      ((v28 >> 1) * (unsigned __int128)0x18uLL) >> 64,
                      0LL,
                      24 * (v28 >> 1),
                      pv) >= 0 )
          {
            sub_180529170((__int64)&v27, (__int64)v25, 0LL, v28);
            CoTaskMemFree(pv[0]);
            pv[0] = 0LL;
          }
        }
        v26 = 0LL;
        v8 = sub_1801E3010(v12, *((__int64 *)&v11 + 1), &v26);
        if ( v8 >= 0 )
        {
          v13 = 0;
          v14 = 0LL;
          v15 = 0LL;
          v16 = (char *)v27;
          do
          {
            if ( v14 >= *(unsigned int *)(a1 + 128) || v14 >= v28 || v13 >= 2 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, *(_QWORD *)&v16[v15]);
            v16 = (char *)v27;
            v17 = (int *)((char *)v27 + v15);
            ++v14;
            v15 += 24LL;
            v18 = v13 + 1;
            if ( v17[4] <= 0 )
              v18 = v13;
            v13 = v18;
          }
          while ( v8 >= 0 );
          if ( v8 >= 0 )
          {
            v30 = 0LL;
            if ( *(_QWORD *)(a1 + 72) )
            {
              v8 = sub_180055CD8((__int64 *)(a1 + 72), &stru_18062E9A0, &v30, 1);
              if ( v8 >= 0 )
              {
                sub_18000BBA0(&v31, v26);
                (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 120),
                  v31,
                  &xmmword_180634998);
                if ( (qword_180705B40 & 1) != 0 )
                {
                  v19 = sub_180543BEC(*(_QWORD *)(a1 + 112));
                  sub_180224E74(v20, &stru_18064BCD0, v19);
                }
                sub_1800056F0(&v31);
              }
            }
            else
            {
              v8 = -2147467259;
            }
            sub_1800056F0((__int64 *)&v30);
          }
        }
        sub_180006170(&v26);
      }
      v21 = (char *)v27;
      if ( v27 )
      {
        v22 = 0LL;
        if ( v28 )
        {
          v23 = 0LL;
          do
          {
            sub_1800056F0((__int64 *)&v21[v23]);
            ++v22;
            v23 += 24LL;
            v21 = (char *)v27;
          }
          while ( v22 < v28 );
        }
        CoTaskMemFree(v21);
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
  {
    `eh vector destructor iterator'(v7, 24LL, *((_QWORD *)v7 - 1), (void (*)(void *))sub_180529540);
    sub_180114464(v7 - 8);
  }
  return (unsigned int)v8;
}
