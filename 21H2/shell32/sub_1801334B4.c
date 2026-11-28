/*
 * XREFs of sub_1801334B4 @ 0x1801334B4
 * Callers:
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3C58 @ 0x1800C3C58 (sub_1800C3C58.c)
 *     sub_1800C3E18 @ 0x1800C3E18 (sub_1800C3E18.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801341FC @ 0x1801341FC (sub_1801341FC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801334B4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rcx
  int v6; // esi
  void *v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **v16; // [rsp+28h] [rbp-38h]
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 952) && *(_QWORD *)(a1 + 936) )
  {
    v2 = ((__int64 (*)(void))sub_1801341FC)();
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_1800D1940((int)retaddr, 3970, (int)"shell\\shell32\\listviewhost.cpp", v2);
      return v3;
    }
    if ( sub_1800BF9EC(a1) )
    {
      v15 = 0LL;
      v20 = 0LL;
      v16 = &v20;
      v17 = 0LL;
      v18 = 1;
      v6 = sub_1800C3F6C(v5, &v15, &v17);
      if ( v18 )
      {
        v7 = *v16;
        *v16 = v17;
        if ( v7 )
          sub_1800C3C58(v7);
      }
      if ( v6 < 0 )
      {
        v3 = -2147024875;
        if ( v6 != -2147024875 )
        {
          sub_1800D1940((int)retaddr, 3979, (int)"shell\\shell32\\listviewhost.cpp", v6);
          v3 = v6;
        }
LABEL_23:
        v14 = v20;
        v20 = 0LL;
        if ( v14 )
          sub_1800C3C58(v14);
        return v3;
      }
      v8 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          sub_18001757C(&v19);
          v9 = sub_1800C3E18(a1, v8, (__int64)&unk_18061E278, &v19);
          v3 = v9;
          if ( v9 < 0 )
            break;
          v9 = sub_1801341FC(v11, v10, v19);
          v3 = v9;
          if ( v9 < 0 )
          {
            v13 = 3986;
            goto LABEL_22;
          }
          sub_18001757C(&v19);
          if ( ++v8 >= v15 )
            goto LABEL_17;
        }
        v13 = 3984;
LABEL_22:
        sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\listviewhost.cpp", v9);
        sub_18001757C(&v19);
        goto LABEL_23;
      }
LABEL_17:
      v12 = v20;
      v20 = 0LL;
      if ( v12 )
        sub_1800C3C58(v12);
    }
  }
  return 0LL;
}
