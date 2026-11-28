/*
 * XREFs of sub_180081DC0 @ 0x180081DC0
 * Callers:
 *     sub_180082FAC @ 0x180082FAC (sub_180082FAC.c)
 * Callees:
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

HLOCAL __fastcall sub_180081DC0(__int64 a1, __int64 a2)
{
  HLOCAL result; // rax

  if ( qword_180702660 )
  {
    result = sub_180053E98((__int64)qword_180702660, a2, 0LL, 0LL);
    if ( qword_180702660 )
      result = (HLOCAL)sub_18011498C(qword_180702660);
    qword_180702660 = 0LL;
  }
  return result;
}
