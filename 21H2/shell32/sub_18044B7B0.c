/*
 * XREFs of sub_18044B7B0 @ 0x18044B7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044B3F4 @ 0x18044B3F4 (sub_18044B3F4.c)
 *     sub_18044B530 @ 0x18044B530 (sub_18044B530.c)
 *     sub_18044B708 @ 0x18044B708 (sub_18044B708.c)
 */

__int64 __fastcall sub_18044B7B0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 )
  {
    if ( a2 == 5 )
    {
      sub_18044B530(a5);
    }
    else if ( a2 == 3 )
    {
      sub_18044B708();
    }
  }
  else
  {
    return (unsigned int)sub_18044B3F4(a5, a1);
  }
  return v5;
}
