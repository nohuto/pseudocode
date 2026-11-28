/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B448D0
 * Callers:
 *     ?GetUrl@CShellUrl@@UAGJPAGK@Z @ 0x69B44840 (-GetUrl@CShellUrl@@UAGJPAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45A32 (-_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CShellUrl::GetUrlAlloc(CShellUrl *this, unsigned __int16 **a2)
{
  int result; // eax
  _WORD *v3; // ecx
  _WORD *v4; // edx

  if ( *((_DWORD *)this + 2)
    || (!*((_DWORD *)this + 6)
      ? (result = -2147467259)
      : (result = CShellUrl::_GenerateUrl(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6))),
        result >= 0) )
  {
    v3 = (_WORD *)*((_DWORD *)this + 2);
    v4 = v3 + 1;
    while ( *v3++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 2), v3 - v4, v3 - v4, (char **)a2);
  }
  return result;
}
