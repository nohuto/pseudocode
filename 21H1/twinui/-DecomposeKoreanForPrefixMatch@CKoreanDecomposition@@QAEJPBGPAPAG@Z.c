/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x1030A0F6
 * Callers:
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x1030D0AD (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x10311818 (-_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x1030CFC9 (-Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z.c)
 */

HRESULT __thiscall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        LPCWSTR pszText,
        unsigned __int16 **a3)
{
  HRESULT v4; // esi
  unsigned __int16 *v5; // edx
  unsigned int v6; // kr04_4
  struct _GUID v8; // [esp-10h] [ebp-40h]
  _DWORD v9[8]; // [esp+10h] [ebp-20h] BYREF

  *a3 = 0;
  v8.Data1 = 1268950817;
  *(_DWORD *)&v8.Data2 = dword_1008A068[1];
  *(_QWORD *)v8.Data4 = *(_QWORD *)&dword_1008A068[2];
  v4 = CElsServiceInstance::Initialize(this, v8);
  if ( v4 >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v9[0] = 32;
    v4 = MappingRecognizeText(
           *this,
           pszText,
           wcslen((const unsigned __int16 *)pszText) + 1,
           0,
           0,
           (PMAPPING_PROPERTY_BAG)v9);
    if ( v4 >= 0 )
    {
      v5 = *(unsigned __int16 **)(v9[1] + 16);
      if ( !v5 )
        v5 = (unsigned __int16 *)&pszDefault;
      v6 = wcslen(v5);
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v5, v6, v6, a3);
      MappingFreePropertyBag((PMAPPING_PROPERTY_BAG)v9);
    }
  }
  return v4;
}
