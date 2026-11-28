/*
 * XREFs of sub_1802A2514 @ 0x1802A2514
 * Callers:
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 * Callees:
 *     sub_18003A014 @ 0x18003A014 (sub_18003A014.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 */

char __fastcall sub_1802A2514(__int64 **a1)
{
  int v1; // eax
  __int64 v2; // r9
  __int64 **v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v4 = a1;
  while ( 1 )
  {
    LOBYTE(v1) = sub_180094CF0(&v4);
    if ( !v1 )
      break;
    if ( v5 == v2 )
    {
      LOBYTE(v1) = (unsigned __int8)sub_18003A014((__int64)&v4);
      return v1;
    }
  }
  return v1;
}
