/*
 * XREFs of sub_1801DDBAC @ 0x1801DDBAC
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1801201D0 @ 0x1801201D0 (sub_1801201D0.c)
 * Callees:
 *     sub_180026AD4 @ 0x180026AD4 (sub_180026AD4.c)
 *     sub_1800C9E88 @ 0x1800C9E88 (sub_1800C9E88.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     sub_1800DC710 @ 0x1800DC710 (sub_1800DC710.c)
 */

char __fastcall sub_1801DDBAC(__int64 a1)
{
  char result; // al

  result = sub_1800CA36C();
  if ( !result )
  {
    result = sub_1800DC710((RTL_SRWLOCK *)a1);
    if ( result )
    {
      sub_180026AD4(*(_QWORD *)(a1 + 24) + 200LL, *(RTL_SRWLOCK **)(a1 + 24));
      return sub_1800C9E88(*(PSRWLOCK *)(a1 + 24));
    }
  }
  return result;
}
