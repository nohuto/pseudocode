/*
 * XREFs of sub_1800E5B7C @ 0x1800E5B7C
 * Callers:
 *     sub_1800E5798 @ 0x1800E5798 (sub_1800E5798.c)
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 *     sub_1801E5BE4 @ 0x1801E5BE4 (sub_1801E5BE4.c)
 * Callees:
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 */

__int64 __fastcall sub_1800E5B7C(__int64 a1, __int16 a2, __int16 a3, __int16 *a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = sub_1800E5BCC(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
      return result;
    v6 = 64;
    goto LABEL_4;
  }
  if ( (unsigned __int8)a3 != 3 )
    return 2147942487LL;
  result = sub_1800E5BCC(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_4:
    *a4 = v6;
  }
  return result;
}
