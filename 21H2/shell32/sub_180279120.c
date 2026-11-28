/*
 * XREFs of sub_180279120 @ 0x180279120
 * Callers:
 *     sub_180278D94 @ 0x180278D94 (sub_180278D94.c)
 * Callees:
 *     sub_18027B3BC @ 0x18027B3BC (sub_18027B3BC.c)
 */

__int64 __fastcall sub_180279120(__int64 a1, void *a2)
{
  __int16 LengthSid; // ax
  __int64 v6; // r9

  if ( !a2 )
    return 2147942487LL;
  LengthSid = GetLengthSid(a2);
  LOBYTE(v6) = 4;
  return sub_18027B3BC(a1, a2, 131097LL, v6, 0, LengthSid + 8, 0LL);
}
