/*
 * XREFs of ?QueryObject@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69A6F150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocApplicationElement::QueryObject(
        int a1,
        unsigned int a2,
        struct IQuerySource *a3,
        int a4,
        _DWORD *a5)
{
  if ( a2 == 35651599 )
    return QISearch(
             (void *)(a1 - 4),
             &`CAssocShellElement::QueryInterface'::`2'::qit,
             (const IID *const)a4,
             (void **)a5);
  else
    return CAssocShellElement::QueryObject(a1, a2, a3, a4, a5);
}
