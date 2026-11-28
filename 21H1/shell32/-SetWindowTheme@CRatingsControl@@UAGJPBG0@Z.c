/*
 * XREFs of ?SetWindowTheme@CRatingsControl@@UAGJPBG0@Z @ 0x69BBA420
 * Callers:
 *     ?SetWindowTheme@CRatingsControl@@W3AGJPBG0@Z @ 0x699AFDF0 (-SetWindowTheme@CRatingsControl@@W3AGJPBG0@Z.c)
 * Callees:
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 */

int __stdcall CRatingsControl::SetWindowTheme(CRatingsControl *this, LPCWSTR pszStr2, const unsigned __int16 *a3)
{
  int v3; // esi

  v3 = 0;
  *((_DWORD *)this + 34) = 0;
  if ( pszStr2 )
  {
    while ( StrCmpICW(off_69828578[v3], pszStr2) )
    {
      if ( (unsigned int)++v3 >= 5 )
        return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 24));
    }
    *((_DWORD *)this + 34) = 1;
  }
  return CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 24));
}
