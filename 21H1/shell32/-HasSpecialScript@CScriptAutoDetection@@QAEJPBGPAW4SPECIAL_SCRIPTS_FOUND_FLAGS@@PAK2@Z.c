/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QAEJPBGPAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PAK2@Z @ 0x69AF0D69
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x69AF0B86 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QAEJPBGKPAKPAW4AMBIGUOUS_CJK_TEXT@@PAW4.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AAE_NPBG@Z @ 0x69BDD738 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AAE_NPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x69A5E827 (-Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z.c)
 */

HRESULT __thiscall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *prgServices,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  HRESULT v5; // esi
  struct _MAPPING_DATA_RANGE *v6; // edx
  const WCHAR *v7; // ecx
  _WORD *v8; // eax
  unsigned int v9; // esi
  char v10; // al
  int v11; // eax
  unsigned int v12; // eax
  struct _GUID v14; // [esp-10h] [ebp-60h]
  char v15; // [esp+Fh] [ebp-41h]
  struct _MAPPING_DATA_RANGE *v17; // [esp+10h] [ebp-40h]
  int v18; // [esp+14h] [ebp-3Ch]
  LPCWSTR pszText; // [esp+18h] [ebp-38h]
  unsigned int v20; // [esp+1Ch] [ebp-34h]
  HRESULT v21; // [esp+24h] [ebp-2Ch]
  struct _MAPPING_PROPERTY_BAG pbag; // [esp+2Ch] [ebp-24h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v18 = 0;
  v20 = 0;
  v14.Data1 = 761574457;
  *(_DWORD *)&v14.Data2 = dword_6987CB18[1];
  *(_QWORD *)v14.Data4 = *(_QWORD *)&dword_6987CB18[2];
  v5 = CElsServiceInstance::Initialize(prgServices, v14);
  if ( v5 >= 0 )
  {
    memset(&pbag, 0, 0x20u);
    LODWORD(pbag.Size) = 32;
    v5 = MappingRecognizeText(*prgServices, a2, wcslen(a2), 0, 0, &pbag);
    v21 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      v17 = 0;
      if ( pbag.prgResultRanges )
      {
        v7 = 0;
        pszText = 0;
        do
        {
          v8 = *(_WORD **)((char *)v7 + HIDWORD(pbag.Size) + 16);
          if ( v8 )
          {
            v9 = 0;
            if ( *v8 )
            {
              v10 = 0;
              v15 = 0;
              do
              {
                if ( v9 >= 136 )
                  break;
                if ( CompareStringOrdinal(
                       *(LPCWCH *)((char *)v7 + HIDWORD(pbag.Size) + 16),
                       -1,
                       (&off_69827548)[v9],
                       -1,
                       1) == 2 )
                {
                  v11 = dword_6982754C[v9];
                  if ( (v11 & *(_DWORD *)a3) == 0 )
                  {
                    ++v18;
                    *(_DWORD *)a3 |= v11;
                    v12 = dword_69827554[v9];
                    if ( v12 )
                    {
                      v20 = dword_69827554[v9];
                      if ( byte_69827550[v9 * 4] )
                      {
                        if ( a5 && !*a5 )
                          *a5 = v12;
                      }
                    }
                  }
                  v10 = 1;
                  v15 = 1;
                }
                else
                {
                  v10 = v15;
                }
                v7 = pszText;
                v9 += 4;
              }
              while ( !v10 );
              v6 = v17;
              if ( !v10 && (*(_DWORD *)a3 & 0x2000000) == 0 )
              {
                ++v18;
                *(_DWORD *)a3 |= 0x2000000u;
              }
            }
          }
          v6 = (struct _MAPPING_DATA_RANGE *)((char *)v6 + 1);
          v7 += 20;
          v17 = v6;
          pszText = v7;
        }
        while ( v6 < pbag.prgResultRanges );
        v5 = v21;
      }
      if ( a4 && v18 == 1 )
        *a4 = v20;
      if ( !*(_DWORD *)a3 )
        v5 = 1;
      MappingFreePropertyBag(&pbag);
    }
  }
  return v5;
}
