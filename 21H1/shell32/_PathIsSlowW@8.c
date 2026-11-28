/*
 * XREFs of _PathIsSlowW@8 @ 0x69A7DB00
 * Callers:
 *     _PathIsSlowA@8 @ 0x69A7DAB0 (_PathIsSlowA@8.c)
 * Callees:
 *     ?GetUNCPathSpeed@@YGKPBG@Z @ 0x69A7D46A (-GetUNCPathSpeed@@YGKPBG@Z.c)
 *     ?PathIsHighLatency@@YGHPBGK@Z @ 0x69A7D4F8 (-PathIsHighLatency@@YGHPBGK@Z.c)
 *     _CMtPt_IsSlow@4 @ 0x69A7D527 (_CMtPt_IsSlow@4.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  DWORD UNCPathSpeed; // eax

  if ( PathIsUNCW(pszFile) )
  {
    UNCPathSpeed = GetUNCPathSpeed((unsigned __int16 *)pszFile);
    if ( !UNCPathSpeed || UNCPathSpeed > 0x190 )
      return PathIsHighLatency(pszFile, dwAttr);
  }
  else if ( !CMtPt_IsSlow((void *)pszFile) )
  {
    return PathIsHighLatency(pszFile, dwAttr);
  }
  return 1;
}
