/*
 * XREFs of ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x10311818
 * Callers:
 *     ?PutAltWord@CWordMatch@@UAGJKPBGKK@Z @ 0x1030E680 (-PutAltWord@CWordMatch@@UAGJKPBGKK@Z.c)
 *     ?PutWord@CWordMatch@@UAGJKPBGKK@Z @ 0x1030E6A0 (-PutWord@CWordMatch@@UAGJKPBGKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x1030A0F6 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 */

int __thiscall CWordMatch::_PutWordMatch(
        CWordMatch *this,
        unsigned int cchSource,
        WCHAR *lpString2,
        unsigned int a4,
        unsigned int a5)
{
  int result; // eax
  HRESULT v7; // esi
  _WORD *v8; // ecx
  _WORD *v9; // edx
  int NLSString; // eax
  char *v12; // ecx
  __int16 v13; // ax
  char *v14; // ecx
  __int16 v15; // ax
  WCHAR *v16; // [esp-4h] [ebp-1Ch]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  LPCWSTR lpStringSource; // [esp+14h] [ebp-4h] BYREF

  result = 1;
  if ( !*((_DWORD *)this + 133) )
  {
    if ( *((_DWORD *)this + 134) == 12 )
    {
      v14 = (char *)this + 8;
      do
      {
        v15 = *(_WORD *)v14;
        v14 += 2;
      }
      while ( v15 );
      *((_DWORD *)this + 133) = CompareStringW(
                                  *((_DWORD *)this + 135),
                                  *((_DWORD *)this + 136),
                                  (PCNZWCH)this + 4,
                                  (v14 - ((char *)this + 10)) >> 1,
                                  lpString2,
                                  cchSource) == 2;
    }
    else if ( *((_DWORD *)this + 134) == 13 )
    {
      if ( *((_DWORD *)this + 132) )
      {
        lpStringSource = 0;
        if ( _AllocStringWorker<CTCoAllocPolicy>(
               (unsigned __int16 *)lpString2,
               cchSource,
               (int)this,
               (unsigned __int16 **)&pv) >= 0 )
        {
          v7 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                 (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
                 (LPCWSTR)pv,
                 (unsigned __int16 **)&lpStringSource);
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
          {
            v8 = (_WORD *)*((_DWORD *)this + 132);
            v9 = v8 + 1;
            while ( *v8++ )
              ;
            NLSString = FindNLSString(
                          *((_DWORD *)this + 135),
                          *((_DWORD *)this + 136) | 0x100000,
                          lpStringSource,
                          wcslen((const unsigned __int16 *)lpStringSource),
                          *((LPCWSTR *)this + 132),
                          v8 - v9,
                          0);
            v16 = (WCHAR *)lpStringSource;
            *((_DWORD *)this + 133) = NLSString >= 0;
            CoTaskMemFree(v16);
          }
        }
      }
      else
      {
        v12 = (char *)this + 8;
        do
        {
          v13 = *(_WORD *)v12;
          v12 += 2;
        }
        while ( v13 );
        *((_DWORD *)this + 133) = FindNLSString(
                                    *((_DWORD *)this + 135),
                                    *((_DWORD *)this + 136) | 0x100000,
                                    lpString2,
                                    cchSource,
                                    (LPCWSTR)this + 4,
                                    (v12 - ((char *)this + 10)) >> 1,
                                    0) >= 0;
      }
    }
    return 0;
  }
  return result;
}
