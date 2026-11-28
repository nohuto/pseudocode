/*
 * XREFs of sub_180336A88 @ 0x180336A88
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

ULONG __fastcall sub_180336A88(unsigned int *a1)
{
  ULONG result; // eax

  if ( (qword_180705B40 & 1) != 0 )
    return sub_180224E74((__int64)a1, &stru_18064BBE0, *a1);
  return result;
}
