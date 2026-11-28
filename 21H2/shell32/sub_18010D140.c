/*
 * XREFs of sub_18010D140 @ 0x18010D140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_18010D140(LPCWSTR pszStr2)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx

  v2 = StrCmpICW(L"TaskButtonStylePlaceholder", pszStr2);
  v3 = L"CPLTopViewButtonStyle";
  if ( v2 )
    v3 = pszStr2;
  return sub_18005EC20(v3);
}
