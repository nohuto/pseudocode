/*
 * XREFs of sub_1800DAB50 @ 0x1800DAB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_1800DAAB8 @ 0x1800DAAB8 (sub_1800DAAB8.c)
 *     sub_18010224C @ 0x18010224C (sub_18010224C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DAB50(__int64 a1, const WCHAR *a2)
{
  DirectUI::Element *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
        return 0LL;
      v7 = a1 - 224;
    }
    else
    {
      if ( (int)sub_18010224C(a1 - 224, &v8) < 0 )
        return 0LL;
      v5 = *(DirectUI::Element **)(a1 + 72);
      if ( v5 )
      {
        v6 = sub_180079F8C(v5, 0x7FFFFFFF);
        if ( v8 == v6 )
          PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 24), L"ProperTreeExpandoSizer_MaxxedOut", 1);
      }
      v7 = a1 - 224;
    }
    sub_1800DAAB8(v7);
  }
  return 0LL;
}
