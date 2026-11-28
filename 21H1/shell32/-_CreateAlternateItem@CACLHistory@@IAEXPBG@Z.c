/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IAEXPBG@Z @ 0x69BA752A
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateAlternateData@CACLHistory@@IAEXXZ @ 0x69BA7408 (-_CreateAlternateData@CACLHistory@@IAEXXZ.c)
 */

void __thiscall CACLHistory::_CreateAlternateItem(char **this, PCWSTR psz2)
{
  const WCHAR *v3; // esi
  PCWSTR v4; // ecx
  PCWSTR v5; // edi
  struct _DSA *v7; // ecx
  int v8; // edx
  int v10; // [esp+10h] [ebp-1Ch]
  PCWSTR pitem; // [esp+14h] [ebp-18h] BYREF
  int nChar; // [esp+18h] [ebp-14h]
  PCWSTR psz1; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+20h] [ebp-Ch]

  if ( *psz2 == 47 && psz2[1] == 47 )
  {
    v3 = psz2 + 2;
    v4 = psz2 + 2;
    v5 = psz2 + 3;
    while ( *v4++ )
      ;
LABEL_16:
    _AllocStringWorker<CTCoAllocPolicy>(v3, v4 - v5, v4 - v5, this + 4);
    return;
  }
  v7 = (struct _DSA *)this[7];
  if ( v7 || (CACLHistory::_CreateAlternateData((CACLHistory *)this), (v7 = (struct _DSA *)this[7]) != 0) )
  {
    v8 = 0;
    v10 = 0;
    if ( *(int *)v7 > 0 )
    {
      while ( 1 )
      {
        pitem = 0;
        nChar = 0;
        psz1 = 0;
        v14 = 0;
        if ( DSA_GetItem(v7, v8, &pitem) )
        {
          if ( !StrCmpNIW(pitem, psz2, nChar) && !StrCmpNIW(psz1, &psz2[nChar], v14) )
            break;
        }
        v7 = (struct _DSA *)this[7];
        v8 = v10 + 1;
        v10 = v8;
        if ( v8 >= *(_DWORD *)v7 )
          return;
      }
      v3 = &psz2[nChar];
      v4 = v3;
      v5 = v3 + 1;
      while ( *v4++ )
        ;
      goto LABEL_16;
    }
  }
}
