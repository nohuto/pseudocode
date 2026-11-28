/*
 * XREFs of sub_180068B1C @ 0x180068B1C
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_180112B64 @ 0x180112B64 (sub_180112B64.c)
 *     sub_18011348C @ 0x18011348C (sub_18011348C.c)
 *     sub_1804F5BD0 @ 0x1804F5BD0 (sub_1804F5BD0.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 *     sub_1804F7B04 @ 0x1804F7B04 (sub_1804F7B04.c)
 *     sub_1804F8314 @ 0x1804F8314 (sub_1804F8314.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 * Callees:
 *     sub_180112A90 @ 0x180112A90 (sub_180112A90.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180068B1C(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf

  v2 = *(_QWORD *)(a1 + 1040);
  v3 = v2 == 0;
  if ( !v2 )
  {
    if ( !*(_BYTE *)(a1 + 1086) )
    {
      v2 = sub_180114470(96LL, &unk_180704D38);
      if ( v2 )
        v2 = sub_180112A90(v2, *(_QWORD *)(a1 + 1056), *(unsigned int *)(a1 + 1064), *(unsigned int *)(a1 + 1068));
      *(_QWORD *)(a1 + 1040) = v2;
    }
    v3 = v2 == 0;
  }
  return !v3;
}
