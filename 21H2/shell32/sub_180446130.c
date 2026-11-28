/*
 * XREFs of sub_180446130 @ 0x180446130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 */

__int64 __fastcall sub_180446130(WCHAR *lpString1)
{
  HRESULT v2; // edi

  v2 = sub_18008B750();
  if ( v2 >= 0 )
  {
    sub_1803B769C(lpString1);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(lpString1);
  return 0LL;
}
