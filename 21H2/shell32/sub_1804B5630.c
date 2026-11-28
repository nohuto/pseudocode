/*
 * XREFs of sub_1804B5630 @ 0x1804B5630
 * Callers:
 *     sub_1804B6590 @ 0x1804B6590 (sub_1804B6590.c)
 * Callees:
 *     sub_1804B5760 @ 0x1804B5760 (sub_1804B5760.c)
 */

__int64 __fastcall sub_1804B5630(__int64 a1, const WCHAR *a2)
{
  int v4; // eax
  __int64 result; // rax

  if ( a2 )
  {
    v4 = lstrlenW(a2);
    result = sub_1804B5760(a2, v4);
  }
  else
  {
    result = 2147500037LL;
  }
  if ( (int)result < 0 )
  {
    result = 31LL;
    *(_WORD *)(a1 + 8) = 31;
  }
  return result;
}
