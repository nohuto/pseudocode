/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F210
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820 (-QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 */

int __stdcall CAssocApplicationElement::QueryString(int a1, uintptr_t a2, char **a3)
{
  int result; // eax
  const WCHAR *v4; // edx
  _WORD *v5; // ecx
  const WCHAR *v6; // edi

  result = CAssocShellElement::QueryString(a1, a2, a3);
  if ( result < 0 )
  {
    if ( (_DWORD)a2 == 35061768 )
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 4));
      v4 = *(const WCHAR **)(a1 + 164);
      if ( v4 )
      {
        v5 = *(_WORD **)(a1 + 164);
        v6 = v4 + 1;
        while ( *v5++ )
          ;
        return _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - v6, v5 - v6, a3);
      }
    }
    else
    {
      if ( (_DWORD)a2 != 35061785 )
        return result;
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 4));
      v4 = *(const WCHAR **)(a1 + 168);
      if ( v4 )
      {
        v5 = *(_WORD **)(a1 + 168);
        v6 = v4 + 1;
        while ( *v5++ )
          ;
        return _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - v6, v5 - v6, a3);
      }
    }
    return -2147023728;
  }
  return result;
}
