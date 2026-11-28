/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23
 * Callers:
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x69A5E96D (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x69A62B9D (-_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z @ 0x69AF0413 (-CPL_MakeSearchTextTokens@@YGJPBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PAPAG@Z.c)
 *     ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61 (-CreateSearchKey@@YGJPBGK0PAEKPAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x69A5E827 (-Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z.c)
 */

HRESULT __thiscall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *prgServices,
        LPCWSTR pszText,
        unsigned __int16 **a3)
{
  HRESULT v3; // esi
  const unsigned __int16 *v4; // edx
  unsigned int v5; // kr04_4
  struct _GUID v7; // [esp-10h] [ebp-48h]
  _MAPPING_PROPERTY_BAG pbag; // [esp+14h] [ebp-24h] BYREF

  *a3 = 0;
  v7.Data1 = 1268950817;
  *(_DWORD *)&v7.Data2 = dword_6987CB08[1];
  *(_QWORD *)v7.Data4 = *(_QWORD *)&dword_6987CB08[2];
  v3 = CElsServiceInstance::Initialize(prgServices, v7);
  if ( v3 >= 0 )
  {
    memset(&pbag, 0, 0x20u);
    LODWORD(pbag.Size) = 32;
    v3 = MappingRecognizeText(*prgServices, pszText, wcslen(pszText) + 1, 0, 0, &pbag);
    if ( v3 >= 0 )
    {
      v4 = *(const unsigned __int16 **)(HIDWORD(pbag.Size) + 16);
      if ( !v4 )
        v4 = &pszSubIdList;
      v5 = wcslen(v4);
      v3 = _AllocStringWorker<CTCoAllocPolicy>(v4, v5, v5, (char **)a3);
      MappingFreePropertyBag(&pbag);
    }
  }
  return v3;
}
