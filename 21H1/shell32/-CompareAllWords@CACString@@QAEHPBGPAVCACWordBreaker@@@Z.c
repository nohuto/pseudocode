/*
 * XREFs of ?CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z @ 0x69C550D1
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 *     ?GetNextWord@CACWordBreaker@@QAEJPAPBG@Z @ 0x69C55309 (-GetNextWord@CACWordBreaker@@QAEJPAPBG@Z.c)
 */

int __thiscall CACString::CompareAllWords(CACString *this, PCNZWCH lpString2, struct CACWordBreaker *a3)
{
  int v4; // esi
  int v5; // kr00_4
  const WCHAR *v6; // ebx
  PWSTR i; // eax
  int v8; // ecx
  PCWSTR pszSrch; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = wcslen(lpString2);
  if ( CACString::_StrCmpLocaleW(
         *((CACString **)this + 2),
         0x10001001u,
         (PCNZWCH)(*((_DWORD *)this + 4) + 2 * *((_DWORD *)this + 2)),
         v5,
         lpString2,
         v5) )
  {
    *((_DWORD *)a3 + 4) = 0;
    if ( CACWordBreaker::GetNextWord(a3, &pszSrch) >= 0 )
    {
LABEL_4:
      v6 = pszSrch;
      if ( pszSrch )
      {
        v4 = 0;
        for ( i = StrStrIW(*((PCWSTR *)this + 4), pszSrch); i; i = StrStrIW(i + 1, v6) )
        {
          if ( i != *((PWSTR *)this + 4) )
          {
            v8 = *(i - 1);
            if ( v8 != 32 && v8 != 34 )
              continue;
          }
          v4 = 1;
          if ( CACWordBreaker::GetNextWord(a3, &pszSrch) >= 0 )
            goto LABEL_4;
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( v4 )
          *((_DWORD *)this + 3) = 1;
      }
    }
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
    return 1;
  }
  return v4;
}
