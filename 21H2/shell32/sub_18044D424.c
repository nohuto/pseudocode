/*
 * XREFs of sub_18044D424 @ 0x18044D424
 * Callers:
 *     sub_18044D528 @ 0x18044D528 (sub_18044D528.c)
 * Callees:
 *     sub_1800527AC @ 0x1800527AC (sub_1800527AC.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18044D424(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rbx

  *a1 = off_1805B3F00;
  v2 = (void *)a1[17];
  a1[17] = 0LL;
  if ( v2 )
    sub_180069DF0(v2);
  v3 = (void *)a1[16];
  if ( v3 )
    CoTaskMemFree(v3);
  a1[2] = off_1805B3EE8;
  sub_1800527AC((__int64)(a1 + 10));
  a1[4] = off_1805B3ED0;
  v4 = (void *)a1[9];
  a1[9] = 0LL;
  if ( v4 )
    sub_180069DF0(v4);
  v5 = (char *)a1[8];
  a1[8] = 0LL;
  if ( v5 )
  {
    v6 = v5 - 8;
    `eh vector destructor iterator'(v5, 8LL, *((_QWORD *)v5 - 1), (void (*)(void *))sub_1800AEBD0);
    sub_180114464(v6);
  }
}
