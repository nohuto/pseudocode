/*
 * XREFs of sub_18042CFDC @ 0x18042CFDC
 * Callers:
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 *     sub_180440698 @ 0x180440698 (sub_180440698.c)
 * Callees:
 *     sub_180024570 @ 0x180024570 (sub_180024570.c)
 *     sub_18042D270 @ 0x18042D270 (sub_18042D270.c)
 *     sub_18042D3A0 @ 0x18042D3A0 (sub_18042D3A0.c)
 */

__int64 __fastcall sub_18042CFDC(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_DWORD *)(a1 + 244) != a2 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        result = sub_18042D270(a1, a3);
      }
      else
      {
        if ( a2 != 2 )
          return 2147500037LL;
        result = sub_18042D3A0();
      }
    }
    else
    {
      result = sub_180024570(a1);
    }
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 244) = a2;
  }
  return result;
}
