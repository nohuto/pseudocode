/*
 * XREFs of ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180584FA0
 * Callers:
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1805279B0 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180230D78 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1802329D8 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180584D08 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585220 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 */

__int64 __fastcall CreateSearchKey(
        PCWSTR psz1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  void *v6; // rbx
  const unsigned __int16 *v10; // r8
  int v11; // eax
  unsigned int SearchKey; // edi
  unsigned int SearchKeyFlags; // eax
  __int64 v14; // r8
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  pv = 0LL;
  if ( StrCmpIW(psz1, L"ko") && StrCmpIW(psz1, L"ko-KR")
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, a3, v10) )
  {
    goto LABEL_6;
  }
  v11 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          a3,
          (char **)&pv);
  v6 = pv;
  SearchKey = v11;
  if ( v11 >= 0 )
  {
    a3 = (const unsigned __int16 *)pv;
LABEL_6:
    SearchKeyFlags = GetSearchKeyFlags(psz1);
    SearchKey = CreateSearchKeyInternal<576>(SearchKeyFlags, psz1, v14, a3, (__int64)a4, a5, a6);
  }
  CoTaskMemFree(v6);
  return SearchKey;
}
