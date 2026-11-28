/*
 * XREFs of ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x69A62B9D
 * Callers:
 *     ?PutAltWord@CWordMatch@@UAGJKPBGKK@Z @ 0x69A5FC30 (-PutAltWord@CWordMatch@@UAGJKPBGKK@Z.c)
 *     ?PutWord@CWordMatch@@UAGJKPBGKK@Z @ 0x69A5FC50 (-PutWord@CWordMatch@@UAGJKPBGKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 */

int __thiscall CWordMatch::_PutWordMatch(
        CWordMatch *this,
        unsigned int cchSource,
        LPCWSTR lpString2,
        unsigned int a4,
        unsigned int a5)
{
  int result; // eax
  HRESULT v7; // esi
  char *v8; // ecx
  char *v9; // edx
  __int16 v10; // ax
  int v11; // ecx
  LPCWSTR v12; // edx
  int v13; // ecx
  __int16 v14; // ax
  int NLSString; // eax
  char *v16; // ecx
  __int16 v17; // ax
  char *v18; // ecx
  __int16 v19; // ax
  WCHAR *v20; // [esp-4h] [ebp-24h]
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  int v22; // [esp+14h] [ebp-Ch]
  LPCWSTR lpStringSource; // [esp+18h] [ebp-8h] BYREF

  result = 1;
  v22 = 0;
  if ( !*((_DWORD *)this + 133) )
  {
    if ( *((_DWORD *)this + 134) == 12 )
    {
      v18 = (char *)this + 8;
      do
      {
        v19 = *(_WORD *)v18;
        v18 += 2;
      }
      while ( v19 != (_WORD)v22 );
      *((_DWORD *)this + 133) = CompareStringW(
                                  *((_DWORD *)this + 135),
                                  *((_DWORD *)this + 136),
                                  (PCNZWCH)this + 4,
                                  (v18 - ((char *)this + 10)) >> 1,
                                  lpString2,
                                  cchSource) == 2;
    }
    else if ( *((_DWORD *)this + 134) == 13 )
    {
      if ( *((_DWORD *)this + 132) )
      {
        lpStringSource = 0;
        if ( _AllocStringWorker<CTCoAllocPolicy>(lpString2, cchSource, (int)this, (char **)&pv) >= 0 )
        {
          v7 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                 &g_koreanDecomposition,
                 (LPCWSTR)pv,
                 (unsigned __int16 **)&lpStringSource);
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
          {
            v8 = (char *)*((_DWORD *)this + 132);
            v9 = v8 + 2;
            do
            {
              v10 = *(_WORD *)v8;
              v8 += 2;
            }
            while ( v10 );
            v11 = v8 - v9;
            v12 = lpStringSource;
            v13 = v11 >> 1;
            do
              v14 = *v12++;
            while ( v14 != (_WORD)v22 );
            NLSString = FindNLSString(
                          *((_DWORD *)this + 135),
                          *((_DWORD *)this + 136) | 0x100000,
                          lpStringSource,
                          v12 - (lpStringSource + 1),
                          *((LPCWSTR *)this + 132),
                          v13,
                          0);
            v20 = (WCHAR *)lpStringSource;
            *((_DWORD *)this + 133) = NLSString >= 0;
            CoTaskMemFree(v20);
          }
        }
      }
      else
      {
        v16 = (char *)this + 8;
        do
        {
          v17 = *(_WORD *)v16;
          v16 += 2;
        }
        while ( v17 != (_WORD)v22 );
        *((_DWORD *)this + 133) = FindNLSString(
                                    *((_DWORD *)this + 135),
                                    *((_DWORD *)this + 136) | 0x100000,
                                    lpString2,
                                    cchSource,
                                    (LPCWSTR)this + 4,
                                    (v16 - ((char *)this + 10)) >> 1,
                                    0) >= 0;
      }
    }
    return 0;
  }
  return result;
}
