/*
 * XREFs of ?_GetFileTypeName@@YGJPAGPAPAG@Z @ 0x69A702D8
 * Callers:
 *     ?QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F390 (-QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _GetFileTypeName(WCHAR *a1, void **a2)
{
  WCHAR *v3; // esi
  int result; // eax
  bool v5; // sf
  unsigned int v6; // kr00_4
  unsigned __int16 v7[260]; // [esp+Ch] [ebp-30Ch] BYREF
  WCHAR Buffer[128]; // [esp+214h] [ebp-104h] BYREF

  *a2 = 0;
  if ( !a1 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)a2,
             (int)a1,
             ResourceStringAllocCopyExCoAlloc,
             (int)a1,
             a2);
  if ( *a1 != 46 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)a2,
             (int)a1,
             ResourceStringAllocCopyExCoAlloc,
             (int)a1,
             a2);
  v3 = a1 + 1;
  if ( !a1[1] )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)a2,
             (int)a1,
             ResourceStringAllocCopyExCoAlloc,
             (int)a1,
             a2);
  CharUpperW(a1);
  if ( LoadStringW(g_hinst, 0x2780u, Buffer, 128) )
  {
    result = StringCchPrintfW((va_list)a2, v7, 260, Buffer, v3);
    if ( result >= 0 )
    {
      v6 = wcslen(v7);
      return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v6, (char **)a2);
    }
  }
  else
  {
    result = GetLastError();
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
      return -2147467259;
  }
  return result;
}
