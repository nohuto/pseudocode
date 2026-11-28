/*
 * XREFs of sub_18005F468 @ 0x18005F468
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_18014C734 @ 0x18014C734 (sub_18014C734.c)
 *     sub_18029DA80 @ 0x18029DA80 (sub_18029DA80.c)
 *     sub_1802A6CF0 @ 0x1802A6CF0 (sub_1802A6CF0.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_18036924C @ 0x18036924C (sub_18036924C.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_18040CBB0 @ 0x18040CBB0 (sub_18040CBB0.c)
 *     sub_18041CEBC @ 0x18041CEBC (sub_18041CEBC.c)
 *     sub_18049576C @ 0x18049576C (sub_18049576C.c)
 *     sub_1804C1F80 @ 0x1804C1F80 (sub_1804C1F80.c)
 *     sub_1804C2020 @ 0x1804C2020 (sub_1804C2020.c)
 *     sub_1804C20F0 @ 0x1804C20F0 (sub_1804C20F0.c)
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 *     sub_18052AF34 @ 0x18052AF34 (sub_18052AF34.c)
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 *     sub_18059A3A4 @ 0x18059A3A4 (sub_18059A3A4.c)
 *     sub_18059B3F0 @ 0x18059B3F0 (sub_18059B3F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005F468(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
