/*
 * XREFs of sub_18010D0C0 @ 0x18010D0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_18010D0C0(LPCWSTR pszStr2, __int64 a2)
{
  const WCHAR *v3; // rbx

  v3 = pszStr2;
  if ( a2 )
  {
    if ( !StrCmpICW(L"SplitButtonStylePlaceholder", pszStr2) )
      return sub_18005EC20(*(const unsigned __int16 **)(*(_QWORD *)(a2 + 16) + 312LL));
    if ( !StrCmpICW(L"TaskButtonStylePlaceholder", v3) )
      v3 = *(const WCHAR **)(*(_QWORD *)(a2 + 16) + 336LL);
  }
  return sub_18005EC20(v3);
}
