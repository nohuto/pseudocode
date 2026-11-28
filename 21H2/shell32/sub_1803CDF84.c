/*
 * XREFs of sub_1803CDF84 @ 0x1803CDF84
 * Callers:
 *     sub_1803CE20C @ 0x1803CE20C (sub_1803CE20C.c)
 * Callees:
 *     sub_1803CDFE0 @ 0x1803CDFE0 (sub_1803CDFE0.c)
 */

__int64 __fastcall sub_1803CDF84(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx

  for ( i = 4096; i <= 0xDDDD1000; ++i )
  {
    if ( (int)sub_1803CDFE0(a1, a2, i) < 0 )
      break;
  }
  if ( i > 0xDDDD1000 )
    return (unsigned int)-1;
  return i;
}
