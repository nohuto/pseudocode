/*
 * XREFs of ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61
 * Callers:
 *     ?FromQueryString@CSearchHistoryString@@QAEJPBG0@Z @ 0x69CABB15 (-FromQueryString@CSearchHistoryString@@QAEJPBG0@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x69A5E3F7 (-HasScript@CScriptAutoDetection@@QAEJPBG0@Z.c)
 *     ??$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z @ 0x69CF4D26 (--$CreateSearchKeyInternal@$0CEA@@@YGHW4SEARCHKEY_FLAGS@@PBGK1PAEKPAK@Z.c)
 *     ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE (-GetSearchKeyFlags@@YG-AW4SEARCHKEY_FLAGS@@PBG@Z.c)
 */

int __userpurge CreateSearchKey@<eax>(
        const WCHAR *a1@<ecx>,
        LPCWSTR pszText,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned __int8 *a5,
        unsigned int a6,
        unsigned int *a7)
{
  void *v8; // esi
  const unsigned __int16 *v9; // ecx
  const WCHAR *v10; // edi
  HRESULT v11; // eax
  signed int SearchKey; // edi
  int SearchKeyFlags; // eax
  int v15; // [esp-14h] [ebp-24h]
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  v8 = 0;
  pv = 0;
  if ( StrCmpIW(a1, L"ko") && StrCmpIW(a1, L"ko-KR") )
  {
    v10 = pszText;
LABEL_7:
    v15 = (int)v9;
    SearchKeyFlags = GetSearchKeyFlags(a1);
    SearchKey = CreateSearchKeyInternal<576>(SearchKeyFlags, a1, v15, v10, a3, (unsigned int)a4, (unsigned int *)a5);
    goto LABEL_8;
  }
  v10 = pszText;
  if ( CScriptAutoDetection::HasScript(&g_scriptAutoDetection, pszText, v9) )
    goto LABEL_7;
  v11 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(&g_koreanDecomposition, pszText, (unsigned __int16 **)&pv);
  v8 = pv;
  SearchKey = v11;
  if ( v11 >= 0 )
  {
    v10 = (const WCHAR *)pv;
    goto LABEL_7;
  }
LABEL_8:
  CoTaskMemFree(v8);
  return SearchKey;
}
