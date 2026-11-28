/*
 * XREFs of sub_180469E3C @ 0x180469E3C
 * Callers:
 *     sub_180468C74 @ 0x180468C74 (sub_180468C74.c)
 *     sub_1804690A0 @ 0x1804690A0 (sub_1804690A0.c)
 *     sub_18046C4FC @ 0x18046C4FC (sub_18046C4FC.c)
 * Callees:
 *     sub_180465C64 @ 0x180465C64 (sub_180465C64.c)
 */

void __fastcall sub_180469E3C(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( !*(_DWORD *)(a1 + 120) )
  {
    v2 = *(char **)(a1 + 104);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *(_DWORD *)(a1 + 120) = sub_180465C64(v2);
  }
  if ( !*(_DWORD *)(a1 + 124) )
  {
    v3 = *(char **)(a1 + 112);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *(_DWORD *)(a1 + 124) = sub_180465C64(v3);
  }
}
