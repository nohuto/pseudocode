/*
 * XREFs of sub_1801117A0 @ 0x1801117A0
 * Callers:
 *     sub_18008046C @ 0x18008046C (sub_18008046C.c)
 * Callees:
 *     unknown_libname_667 @ 0x1800DCDD4 (unknown_libname_667.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

__int64 __fastcall sub_1801117A0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi

  v2 = a1;
  v3 = 50LL;
  do
  {
    unknown_libname_667(v2);
    v2 += 16LL;
    --v3;
  }
  while ( v3 );
  `eh vector constructor iterator'(
    (void *)(a1 + 800),
    8uLL,
    0x32uLL,
    (void (*)(void *))unknown_libname_1,
    (void (*)(void *))sub_1800AEBD0);
  *(_DWORD *)(a1 + 1200) = 0;
  return a1;
}
