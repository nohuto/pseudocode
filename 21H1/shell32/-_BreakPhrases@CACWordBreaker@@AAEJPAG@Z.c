/*
 * XREFs of ?_BreakPhrases@CACWordBreaker@@AAEJPAG@Z @ 0x69C55719
 * Callers:
 *     ?BreakText@CACWordBreaker@@QAEJPBG@Z @ 0x69C55027 (-BreakText@CACWordBreaker@@QAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 */

HRESULT __userpurge CACWordBreaker::_BreakPhrases@<eax>(HDPA *this@<ecx>, int a2@<esi>, unsigned __int16 *pszStart)
{
  HRESULT appended; // ebx
  PWSTR v4; // edi
  PWSTR v5; // esi
  size_t v7; // [esp-8h] [ebp-1Ch]
  LPWSTR ppwsz; // [esp+Ch] [ebp-8h] BYREF

  appended = 0;
  v4 = StrChrW(pszStart, 0x22u);
  if ( v4 )
  {
    HIDWORD(v7) = a2;
    while ( 1 )
    {
      v5 = StrChrW(v4 + 1, 0x22u);
      if ( v5 )
        *v5++ = 0;
      else
        *v4 = 0;
      if ( v4[1] )
      {
        appended = SHStrDupW(v4 + 1, &ppwsz);
        if ( appended >= 0 )
        {
          StrTrimW(ppwsz, L" ");
          if ( *ppwsz )
          {
            appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
                         this + 3,
                         ppwsz,
                         0);
            if ( appended < 0 )
            {
              CoTaskMemFree(ppwsz);
              return appended;
            }
          }
          else
          {
            CoTaskMemFree(ppwsz);
          }
        }
      }
      if ( v5 )
      {
        LODWORD(v7) = 2 * lstrlenW(v5) + 2;
        memmove(v4, v5, v7);
        v4 = StrChrW(v4, 0x22u);
        if ( v4 )
          continue;
      }
      return appended;
    }
  }
  return appended;
}
