/*
 * XREFs of sub_18036D4E0 @ 0x18036D4E0
 * Callers:
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18036D4E0(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx
  HRESULT result; // eax

  v2 = (LPWSTR *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  result = 0;
  *v2 = 0LL;
  if ( a2 )
    return SHStrDupW(a2, v2);
  return result;
}
