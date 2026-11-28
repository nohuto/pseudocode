/*
 * XREFs of sub_1804E44F0 @ 0x1804E44F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804E44F0(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  _WORD *v5; // rsi

  result = 2147942487LL;
  if ( a2 )
  {
    v5 = (_WORD *)(a1 + 564);
    if ( lstrcmpW((LPCWSTR)(a1 + 564), a2) )
    {
      result = sub_180092E30(v5, 260LL, (__int64)a2);
      if ( (int)result >= 0 )
        *(_DWORD *)(a1 + 1112) = 1;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
