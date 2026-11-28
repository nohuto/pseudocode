/*
 * XREFs of sub_1804460D0 @ 0x1804460D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1803B6718 @ 0x1803B6718 (sub_1803B6718.c)
 */

__int64 __fastcall sub_1804460D0(LPVOID pv)
{
  HRESULT v2; // edi

  v2 = sub_18008B750();
  if ( v2 >= 0 )
  {
    sub_1803B6718((__int64)pv);
    if ( !v2 )
      CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
