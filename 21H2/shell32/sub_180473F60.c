/*
 * XREFs of sub_180473F60 @ 0x180473F60
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180474010 @ 0x180474010 (sub_180474010.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180473F60(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4)
{
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  v13 = 0LL;
  sub_1800AF488((void **)&v13, 0LL);
  v9 = sub_180474010(a1, v7, v8, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 76;
LABEL_5:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\fstree.cpp", v9);
    goto LABEL_6;
  }
  v9 = sub_180092E30(a4, v5, v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 78;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800AEBD0((void **)&v13);
  return v10;
}
