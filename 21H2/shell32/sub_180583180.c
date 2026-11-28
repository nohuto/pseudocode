/*
 * XREFs of sub_180583180 @ 0x180583180
 * Callers:
 *     sub_180582BA8 @ 0x180582BA8 (sub_180582BA8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180583180(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int result; // eax

  result = SHStrDupW(a2, (LPWSTR *)(a1 + 8));
  if ( result >= 0 )
  {
    if ( a3 )
      return SHStrDupW(a3, (LPWSTR *)(a1 + 16));
  }
  return result;
}
