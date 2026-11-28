/*
 * XREFs of sub_1804686EC @ 0x1804686EC
 * Callers:
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_18046C4FC @ 0x18046C4FC (sub_18046C4FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804686EC(__int64 a1)
{
  unsigned int v1; // edi
  const WCHAR *v3; // rcx

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 224) & 6) != 0 && PathMatchSpecW(*(LPCWSTR *)(a1 + 272), L"*.ini;*.url") )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 288));
    v3 = *(const WCHAR **)(a1 + 272);
    *(_QWORD *)(a1 + 288) = 0LL;
    return (unsigned int)SHStrDupW(v3, (LPWSTR *)(a1 + 288));
  }
  return v1;
}
