/*
 * XREFs of sub_180524D94 @ 0x180524D94
 * Callers:
 *     sub_180524F80 @ 0x180524F80 (sub_180524F80.c)
 *     sub_180525278 @ 0x180525278 (sub_180525278.c)
 *     sub_18052A630 @ 0x18052A630 (sub_18052A630.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180524F30 @ 0x180524F30 (sub_180524F30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180524D94(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rbx

  v2 = *(char **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v2 )
  {
    v3 = v2 - 8;
    `eh vector destructor iterator'(v2, 8LL, *((_QWORD *)v2 - 1), (void (*)(void *))sub_180122410);
    sub_180114464(v3);
  }
  return sub_180524F30(a1);
}
