/*
 * XREFs of sub_1801332E4 @ 0x1801332E4
 * Callers:
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3C58 @ 0x1800C3C58 (sub_1800C3C58.c)
 *     sub_1800C3E18 @ 0x1800C3E18 (sub_1800C3E18.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180134178 @ 0x180134178 (sub_180134178.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801332E4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edi
  void *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  void *v10; // rcx
  int v12; // edx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void **v15; // [rsp+28h] [rbp-38h]
  void *v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*(_QWORD *)(a1 + 952) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 936) )
    return 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 964LL) = 0;
  if ( !sub_1800BF9EC(a1) )
    return 0LL;
  v14 = 0LL;
  v19 = 0LL;
  v15 = &v19;
  v16 = 0LL;
  v17 = 1;
  v5 = sub_1800C3F6C(v4, &v14, &v16);
  if ( v17 )
  {
    v6 = *v15;
    *v15 = v16;
    if ( v6 )
      sub_1800C3C58(v6);
  }
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        v18 = 0LL;
        sub_18001757C(&v18);
        v9 = sub_1800C3E18(a1, v8, (__int64)&unk_18061E278, &v18);
        v7 = v9;
        if ( v9 < 0 )
          break;
        v9 = sub_180134178(a2, v8, v18);
        v7 = v9;
        if ( v9 < 0 )
        {
          v12 = 3986;
          goto LABEL_19;
        }
        sub_18001757C(&v18);
        if ( ++v8 >= v14 )
          goto LABEL_14;
      }
      v12 = 3984;
LABEL_19:
      sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\listviewhost.cpp", v9);
      sub_18001757C(&v18);
      goto LABEL_20;
    }
LABEL_14:
    v10 = v19;
    v19 = 0LL;
    if ( v10 )
      sub_1800C3C58(v10);
    return 0LL;
  }
  v7 = -2147024875;
  if ( v5 != -2147024875 )
  {
    sub_1800D1940((int)retaddr, 3979, (int)"shell\\shell32\\listviewhost.cpp", v5);
    v7 = v5;
  }
LABEL_20:
  v13 = v19;
  v19 = 0LL;
  if ( v13 )
    sub_1800C3C58(v13);
  return v7;
}
