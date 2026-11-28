/*
 * XREFs of ?_SetScopeAndSubQueries@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@@Z @ 0x69BFA996
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UAGJXZ @ 0x69BFA440 (-LayoutInitialized@CSearchPageText@@UAGJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z @ 0x69BFA5BC (-_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z.c)
 */

BOOL __thiscall CSearchPageText::_SetScopeAndSubQueries(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3)
{
  struct _DPA *v4; // eax

  v4 = (struct _DPA *)*((_DWORD *)this + 37);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 37) = 0;
  }
  return CSearchPageText::_CheckSingleSubQuery(this, a2, a3, 1);
}
