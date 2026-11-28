/*
 * XREFs of sub_180339784 @ 0x180339784
 * Callers:
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 * Callees:
 *     sub_1803321A4 @ 0x1803321A4 (sub_1803321A4.c)
 *     sub_1803377A8 @ 0x1803377A8 (sub_1803377A8.c)
 */

int __fastcall sub_180339784(_BYTE *a1, char a2)
{
  int v5; // edx
  char v6; // cl
  int result; // eax

  v5 = a2 & 2;
  v6 = a2 & 1;
  if ( v6 && v5 )
    return -2147024809;
  if ( !a1[155] && (!v6 || v6 != a1[158]) )
  {
    result = 0;
    if ( v6 )
    {
      result = sub_1803321A4((__int64)a1);
    }
    else
    {
      if ( !v5 )
      {
LABEL_12:
        a1[155] = 1;
        a1[156] = (a2 & 4) != 0;
        return result;
      }
      result = sub_1803377A8((__int64)a1);
    }
    if ( result < 0 )
      return result;
    goto LABEL_12;
  }
  return -2147418113;
}
