/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F430 (-QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 */

int __stdcall CAssocApplicationElement::QueryStringNoDelegate(int a1, int a2, char **a3)
{
  int result; // eax
  int v4; // ecx

  result = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3);
  if ( result < 0 && a1 == 33619996 )
    return _AllocStringWorker<CTCoAllocPolicy>(L"file:", 5u, v4, a3);
  return result;
}
