/*
 * XREFs of sub_1804C4A20 @ 0x1804C4A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C4458 @ 0x1804C4458 (sub_1804C4458.c)
 *     sub_1804C4704 @ 0x1804C4704 (sub_1804C4704.c)
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 */

__int64 __fastcall sub_1804C4A20(HWND a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      if ( a3 == 1 )
        return (unsigned int)sub_1804C47F0(a5, (__int64)a1);
    }
    else if ( a2 == 5 )
    {
      sub_1804C4704(a5);
    }
  }
  else
  {
    sub_1804C4458(a5, a1);
  }
  return v5;
}
