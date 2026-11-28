/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A989B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerCommandBase::GetIcon(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  unsigned int v4; // kr00_4
  unsigned __int16 v5[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a3 = 0;
  if ( *((_DWORD *)this + 8) )
    result = StringCchPrintfW(0, v5, 260, L"%s,-%u", *((_DWORD *)this + 8), *((_DWORD *)this + 9));
  else
    result = -2147467263;
  if ( result >= 0 )
  {
    v4 = wcslen(v5);
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v4, (char **)a3);
  }
  return result;
}
