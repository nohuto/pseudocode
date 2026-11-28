/*
 * XREFs of sub_18025851C @ 0x18025851C
 * Callers:
 *     sub_180258AAD @ 0x180258AAD (sub_180258AAD.c)
 *     sub_18031764D @ 0x18031764D (sub_18031764D.c)
 *     unknown_libname_803 @ 0x180318B10 (unknown_libname_803.c)
 *     sub_180522B73 @ 0x180522B73 (sub_180522B73.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 */

void __fastcall sub_18025851C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = a1 + 32;
  if ( *(_DWORD *)(v2 + 24) )
    sub_18009A814(v2);
  sub_1800C619C(a1);
}
