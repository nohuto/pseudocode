/*
 * XREFs of sub_1803F4288 @ 0x1803F4288
 * Callers:
 *     sub_18033AE90 @ 0x18033AE90 (sub_18033AE90.c)
 *     sub_1803F481C @ 0x1803F481C (sub_1803F481C.c)
 *     sub_1803F5748 @ 0x1803F5748 (sub_1803F5748.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1803F4288(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
    return 5000LL;
  if ( a1 < 0x2BF20 )
    return 15000LL;
  if ( a1 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a1 >= 0x1B7740 )
    {
      if ( a1 >= 0xA4CB80 )
      {
        if ( a1 >= 0x1499700 )
        {
          if ( a1 >= 0x2932E00 )
            return (-(__int64)(a1 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
        }
        else
        {
          return 900000LL;
        }
      }
      else
      {
        return 300000LL;
      }
    }
    else
    {
      return 60000LL;
    }
  }
  return result;
}
