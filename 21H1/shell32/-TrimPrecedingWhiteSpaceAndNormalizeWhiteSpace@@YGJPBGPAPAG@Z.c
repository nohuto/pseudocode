/*
 * XREFs of ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YGJPBGPAPAG@Z @ 0x69CACA64
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z @ 0x69CACC64 (-CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProviderEventSink@@I@Z @ 0x69CAEA21 (-_Initialize@CResultsTaskBase@@IAEJPBG0PAUIQueryWithLinguisticAlternatives@@PAUITypeAheadProvide.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(const WCHAR *a1, WCHAR **a2)
{
  const WCHAR *v3; // esi
  const WCHAR *v4; // ecx
  int v6; // eax
  LPWORD v7; // esi
  int v8; // edi
  signed int LastError; // eax
  bool v10; // sf
  WCHAR **v11; // eax
  int v12; // edx
  WCHAR *v13; // ecx
  char v14; // ah
  char v15; // al
  const WCHAR *v16; // edi
  int cchSrc; // [esp+10h] [ebp-18h]
  int cchSrca; // [esp+10h] [ebp-18h]
  int v21; // [esp+14h] [ebp-14h]
  LPWORD lpCharType[3]; // [esp+18h] [ebp-10h] BYREF
  int v23; // [esp+24h] [ebp-4h]

  v3 = a1;
  *a2 = 0;
  v4 = a1 + 1;
  while ( *v3++ )
    ;
  lpCharType[0] = 0;
  cchSrc = v3 - v4 + 1;
  v23 = 0;
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(cchSrc, lpCharType);
  v7 = lpCharType[0];
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( GetStringTypeW(2u, a1, cchSrc, lpCharType[0]) )
    {
      v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(cchSrc, a2);
      cchSrca = v8;
      if ( v8 >= 0 )
      {
        v11 = a2;
        v12 = 0;
        v21 = 0;
        v13 = *v11;
        v14 = 0;
        v15 = 1;
        if ( *a1 )
        {
          v16 = a1;
          do
          {
            if ( v7[v12] == 10 )
            {
              if ( !v15 && v14 )
                *v13++ = 32;
              v15 = 1;
            }
            else
            {
              *v13++ = *v16;
              v14 = 1;
              v15 = 0;
            }
            v12 = ++v21;
            v16 = &a1[v21];
            v7 = lpCharType[0];
          }
          while ( *v16 );
          v8 = cchSrca;
        }
        *v13 = 0;
      }
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        v8 = -2147467259;
    }
  }
  v23 = 1;
  CoTaskMemFree(v7);
  return v8;
}
