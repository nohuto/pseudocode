/*
 * XREFs of sub_1800AFA3C @ 0x1800AFA3C
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 *     sub_18004FE10 @ 0x18004FE10 (sub_18004FE10.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AFA3C(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebp
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( a1[8] )
  {
    v2 = a1[10];
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( !a1[6] )
  {
LABEL_5:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v9 = 0LL;
    v6 = sub_1800B0548(a1, v5, &v9);
    v7 = v6;
    if ( v6 < 0 )
      break;
    ++v5;
    v2 += *(_QWORD *)(v9 + 88);
    if ( v5 >= a1[6] )
      goto LABEL_5;
  }
  sub_1800D1940(retaddr, 324LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v6);
  return v7;
}
