/*
 * XREFs of sub_180010C6C @ 0x180010C6C
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 * Callees:
 *     sub_180010D84 @ 0x180010D84 (sub_180010D84.c)
 *     sub_180010E10 @ 0x180010E10 (sub_180010E10.c)
 *     sub_180010E38 @ 0x180010E38 (sub_180010E38.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180010C6C(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbp
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // r12
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // r15
  __int64 v17; // rbp
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a2;
  v5 = a2 + 32 * a3;
  if ( a2 == v5 )
    return 0LL;
  while ( 1 )
  {
    v6 = a1[8];
    if ( v6 )
    {
      v17 = v6 + 32LL * a1[10];
      while ( v6 != v17 )
      {
        if ( (unsigned __int8)sub_180010D84(v3, v6) )
        {
          sub_180010E38(v3, v6);
          goto LABEL_12;
        }
        v6 += 32LL;
      }
      goto LABEL_12;
    }
    v7 = 0LL;
    if ( a1[6] )
      break;
LABEL_12:
    v3 += 32LL;
    if ( v3 == v5 )
      return 0LL;
  }
  while ( 1 )
  {
    v19 = 0LL;
    v8 = sub_1800B0548(a1, v7, &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940(retaddr, 760LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v8);
      return v9;
    }
    v10 = v19;
    v11 = 0LL;
    v12 = *(_QWORD *)(v19 + 88);
    if ( v12 )
      break;
LABEL_11:
    if ( (unsigned __int64)++v7 >= a1[6] )
      goto LABEL_12;
  }
  while ( 1 )
  {
    v13 = sub_180010E10(v10, v11, &v18);
    v14 = v13;
    if ( v13 < 0 )
      break;
    v15 = v18;
    if ( (unsigned __int8)sub_180010D84(v3, v18 + 16) )
    {
      sub_180010E38(v3, v15 + 16);
      goto LABEL_11;
    }
    if ( ++v11 >= v12 )
      goto LABEL_11;
    v10 = v19;
  }
  sub_1800D1940(retaddr, 766LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v13);
  return v14;
}
