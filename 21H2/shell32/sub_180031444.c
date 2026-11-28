/*
 * XREFs of sub_180031444 @ 0x180031444
 * Callers:
 *     sub_180031368 @ 0x180031368 (sub_180031368.c)
 * Callees:
 *     sub_1800314A4 @ 0x1800314A4 (sub_1800314A4.c)
 *     sub_180067F20 @ 0x180067F20 (sub_180067F20.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_180031444(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = sub_180114470(24LL, &unk_180704D38);
  if ( v4 )
  {
    v5 = sub_1800314A4(v4, *a2);
    if ( *a1 )
      sub_180067F20(*a1);
    *a1 = v5;
  }
  return a1;
}
