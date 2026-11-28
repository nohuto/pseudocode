/*
 * XREFs of sub_1804B4274 @ 0x1804B4274
 * Callers:
 *     sub_1804B2CDC @ 0x1804B2CDC (sub_1804B2CDC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804B4274(__int64 a1, const WCHAR *a2)
{
  char v3; // bl
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = *(const WCHAR **)(a1 + 8);
  if ( v4 )
  {
    if ( a2 && *a2 && !StrCmpIW(L"xmlns", v4) )
      return StrCmpIW(*(PCWSTR *)(a1 + 16), a2) == 0;
  }
  else if ( !a2 || !*a2 )
  {
    return StrCmpIW(L"xmlns", *(PCWSTR *)(a1 + 16)) == 0;
  }
  return v3;
}
