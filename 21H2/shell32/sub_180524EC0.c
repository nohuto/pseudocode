/*
 * XREFs of sub_180524EC0 @ 0x180524EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_180543C18 @ 0x180543C18 (sub_180543C18.c)
 */

__int64 __fastcall sub_180524EC0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 )
    a2 = &pszStart;
  result = sub_1800C69B8((LPVOID *)(a1 + 64), (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_180543C18(a1 + 16, a3);
  return result;
}
