/*
 * XREFs of sub_18053D860 @ 0x18053D860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_18053C9D8 @ 0x18053C9D8 (sub_18053C9D8.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 */

__int64 __fastcall sub_18053D860(LPVOID lpMem)
{
  HRESULT v2; // edi

  v2 = sub_18008B750();
  if ( v2 >= 0 )
  {
    sub_18053D5EC((__int64)lpMem);
    if ( !v2 )
      CoUninitialize();
  }
  if ( lpMem )
    sub_18053C9D8(lpMem);
  return 0LL;
}
