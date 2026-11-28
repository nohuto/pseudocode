/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE2BB
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AAEJXZ @ 0x69ACF1CF (-_Sniff@CAutoPlayParams@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 *     ?_FoundContent@CAutoPlayParams@@AAEXK@Z @ 0x69ACD3CC (-_FoundContent@CAutoPlayParams@@AAEXK@Z.c)
 *     ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AAEHPBG0PAPAG@Z @ 0x69ACD87D (-_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AAEHPBG0PAPAG@Z.c)
 */

void __thiscall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v4; // edi
  unsigned int i; // esi
  CAutoPlayParams *v6; // ecx
  CAutoPlayParams *v7; // ecx
  WCHAR *v8; // edi
  const WCHAR *v9; // esi
  LPVOID v10; // edi
  WCHAR *p_ReturnedString; // ecx
  __int16 v12; // ax
  const WCHAR *v13; // ecx
  __int16 v14; // ax
  WCHAR *v15; // edi
  const WCHAR *v16; // esi
  LPVOID v17; // edi
  WCHAR *v18; // ecx
  __int16 v19; // ax
  const WCHAR *v20; // ecx
  __int16 v21; // ax
  size_t v22; // [esp-10h] [ebp-468h]
  size_t v23; // [esp-Ch] [ebp-464h]
  size_t v24; // [esp-Ch] [ebp-464h]
  size_t v25; // [esp-Ch] [ebp-464h]
  size_t v26; // [esp-4h] [ebp-45Ch]
  PCWSTR v27; // [esp+0h] [ebp-458h]
  const WCHAR *v28; // [esp+0h] [ebp-458h]
  LPVOID pv; // [esp+Ch] [ebp-44Ch] BYREF
  int v30; // [esp+10h] [ebp-448h]
  LPVOID p; // [esp+14h] [ebp-444h] BYREF
  PCWSTR pszPathIn; // [esp+18h] [ebp-440h] BYREF
  PCWSTR v33[5]; // [esp+1Ch] [ebp-43Ch]
  PCWSTR psz2[5]; // [esp+30h] [ebp-428h]
  WCHAR pszPathOut[260]; // [esp+44h] [ebp-414h] BYREF
  WCHAR ReturnedString; // [esp+24Ch] [ebp-20Ch] BYREF
  _BYTE v37[518]; // [esp+24Eh] [ebp-20Ah] BYREF

  v30 = 0;
  LODWORD(v26) = 520;
  p = a2;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v33[0] = L"0";
  v33[1] = L"N";
  v33[2] = L"No";
  v33[3] = L"F";
  v33[4] = L"False";
  memset(pszPathOut, 0, v26);
  LODWORD(v22) = 520;
  v4 = 0;
  memset(&ReturnedString, 0, v22);
  HIDWORD(v23) = a2;
  LODWORD(v23) = 260;
  if ( PathCchCombine(pszPathOut, v23, L"autorun.inf", v27) >= 0 )
  {
    for ( i = 0; i < 6; i += 2 )
    {
      GetPrivateProfileStringW(L"Content", (&off_698273DC)[i], &pszSubIdList, &ReturnedString, 0x104u, pszPathOut);
      do
      {
        if ( StrCmpIW(&ReturnedString, psz2[v4]) )
        {
          if ( !StrCmpIW(&ReturnedString, v33[v4]) )
            *((_DWORD *)this + 13) |= dword_698273E0[i];
        }
        else
        {
          *((_DWORD *)this + 12) |= dword_698273E0[i];
          CAutoPlayParams::_FoundContent(this, dword_698273E0[i]);
        }
        ++v4;
      }
      while ( v4 < 5 );
      v4 = 0;
    }
    pszPathIn = 0;
    if ( CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
           v6,
           L"ExclusiveContentPaths",
           pszPathOut,
           (unsigned __int16 **)&pszPathIn) )
    {
      v8 = (WCHAR *)pszPathIn;
      v9 = pszPathIn;
      if ( *pszPathIn )
      {
        v10 = p;
        do
        {
          HIDWORD(v24) = v10;
          LODWORD(v24) = 260;
          if ( PathCchCombine(&ReturnedString, v24, v9, v28) >= 0 )
          {
            p_ReturnedString = &ReturnedString;
            do
              v12 = *p_ReturnedString++;
            while ( v12 != (_WORD)v30 );
            if ( _AllocStringWorker<CTCoAllocPolicy>(
                   &ReturnedString,
                   ((char *)p_ReturnedString - v37) >> 1,
                   ((char *)p_ReturnedString - v37) >> 1,
                   (char **)&pv) >= 0
              && CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                   (HDPA *)this + 14,
                   pv,
                   0) < 0 )
            {
              CoTaskMemFree(pv);
            }
          }
          v13 = v9;
          do
            v14 = *v13++;
          while ( v14 != (_WORD)v30 );
          v9 += v13 - (v9 + 1) + 1;
        }
        while ( *v9 );
        v8 = (WCHAR *)pszPathIn;
      }
      LocalFree(v8);
    }
    if ( CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
           v7,
           L"IgnoreContentPaths",
           pszPathOut,
           (unsigned __int16 **)&pszPathIn) )
    {
      v15 = (WCHAR *)pszPathIn;
      v16 = pszPathIn;
      if ( *pszPathIn )
      {
        v17 = p;
        do
        {
          HIDWORD(v25) = v17;
          LODWORD(v25) = 260;
          if ( PathCchCombine(&ReturnedString, v25, v16, v28) >= 0 )
          {
            v18 = &ReturnedString;
            do
              v19 = *v18++;
            while ( v19 != (_WORD)v30 );
            if ( _AllocStringWorker<CTCoAllocPolicy>(
                   &ReturnedString,
                   ((char *)v18 - v37) >> 1,
                   ((char *)v18 - v37) >> 1,
                   (char **)&p) >= 0
              && CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                   (HDPA *)this + 15,
                   p,
                   0) < 0 )
            {
              CoTaskMemFree(p);
            }
          }
          v20 = v16;
          do
            v21 = *v20++;
          while ( v21 != (_WORD)v30 );
          v16 += v20 - (v16 + 1) + 1;
        }
        while ( *v16 );
        v15 = (WCHAR *)pszPathIn;
      }
      LocalFree(v15);
    }
  }
}
