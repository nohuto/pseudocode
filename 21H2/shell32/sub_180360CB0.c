/*
 * XREFs of sub_180360CB0 @ 0x180360CB0
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1803612E0 @ 0x1803612E0 (sub_1803612E0.c)
 *     sub_1803614A4 @ 0x1803614A4 (sub_1803614A4.c)
 */

__int64 __fastcall sub_180360CB0(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = sub_1800F55CC(a1);
  if ( (int)result >= 0 )
  {
    result = 2147500037LL;
    if ( (a3 & 8) == 0 )
    {
      result = sub_1803612E0(a1, a2);
      if ( (int)result < 0 )
        return sub_1803614A4(a1, a2);
    }
  }
  return result;
}
