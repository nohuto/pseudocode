/*
 * XREFs of sub_180446050 @ 0x180446050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1803B2830 @ 0x1803B2830 (sub_1803B2830.c)
 */

__int64 __fastcall sub_180446050(HLOCAL hMem)
{
  HRESULT v2; // edi

  v2 = sub_18008B750();
  if ( v2 >= 0 )
  {
    if ( sub_1803B2830((LPCWCH)hMem + 4) )
      PostMessageW(*(HWND *)hMem, 0x4C0u, 0LL, 0LL);
    if ( !v2 )
      CoUninitialize();
  }
  LocalFree(hMem);
  return 0LL;
}
