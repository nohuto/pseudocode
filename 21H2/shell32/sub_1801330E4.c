/*
 * XREFs of sub_1801330E4 @ 0x1801330E4
 * Callers:
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3C58 @ 0x1800C3C58 (sub_1800C3C58.c)
 *     sub_1800C3E18 @ 0x1800C3E18 (sub_1800C3E18.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180134020 @ 0x180134020 (sub_180134020.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801330E4(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  int v8; // edi
  void *v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  void *v12; // rcx
  int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **v16; // [rsp+28h] [rbp-38h]
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_QWORD *)(a1 + 952) && *(_QWORD *)(a1 + 936) )
  {
    v4 = sub_180134020(a2, 0LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800D1940((int)retaddr, 3970, (int)"shell\\shell32\\listviewhost.cpp", v4);
      return v5;
    }
    if ( sub_1800BF9EC(a1) )
    {
      v15 = 0LL;
      v20 = 0LL;
      v16 = &v20;
      v17 = 0LL;
      v18 = 1;
      v8 = sub_1800C3F6C(v7, &v15, &v17);
      if ( v18 )
      {
        v9 = *v16;
        *v16 = v17;
        if ( v9 )
          sub_1800C3C58(v9);
      }
      if ( v8 < 0 )
      {
        v5 = -2147024875;
        if ( v8 != -2147024875 )
        {
          sub_1800D1940((int)retaddr, 3979, (int)"shell\\shell32\\listviewhost.cpp", v8);
          v5 = v8;
        }
LABEL_23:
        v14 = v20;
        v20 = 0LL;
        if ( v14 )
          sub_1800C3C58(v14);
        return v5;
      }
      v10 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          sub_18001757C(&v19);
          v11 = sub_1800C3E18(a1, v10, (__int64)&unk_18061E278, &v19);
          v5 = v11;
          if ( v11 < 0 )
            break;
          v11 = sub_180134020(a2, v10);
          v5 = v11;
          if ( v11 < 0 )
          {
            v13 = 3986;
            goto LABEL_22;
          }
          sub_18001757C(&v19);
          if ( ++v10 >= v15 )
            goto LABEL_17;
        }
        v13 = 3984;
LABEL_22:
        sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\listviewhost.cpp", v11);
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
