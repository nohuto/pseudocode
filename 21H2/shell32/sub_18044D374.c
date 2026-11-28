/*
 * XREFs of sub_18044D374 @ 0x18044D374
 * Callers:
 *     sub_18044D7E4 @ 0x18044D7E4 (sub_18044D7E4.c)
 * Callees:
 *     sub_180052E04 @ 0x180052E04 (sub_180052E04.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18044D374(_QWORD *a1)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *a1 = off_1805B49A0;
  v2 = (void *)a1[9];
  a1[9] = 0LL;
  if ( v2 )
    sub_180069DF0(v2);
  v3 = (char *)a1[8];
  a1[8] = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(v3, 32LL, *((_QWORD *)v3 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v4);
  }
  sub_180052E04((__int64)(a1 + 5));
  v5 = (void *)a1[4];
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)a1[3];
  if ( v6 )
    CoTaskMemFree(v6);
}
