/*
 * XREFs of ?QueryObject@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69A6F180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70186 (-_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetExecute@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70218 (-_GetExecute@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CAssocShellVerbElement::QueryObject(int a1, int a2, int a3, IID *riid, void **ppv)
{
  int v5; // ecx

  v5 = -2147024809;
  *ppv = 0;
  switch ( a2 )
  {
    case 35651599:
      return CAssocShellVerbElement::_GetAppDelegate((CAssocShellVerbElement *)(a1 - 4), riid, ppv);
    case 35651600:
      return CAssocShellVerbElement::_GetExecute((CAssocShellVerbElement *)(a1 - 4), riid, ppv);
    case 35651598:
      return QISearch((void *)(a1 - 4), &`CAssocElement::QueryInterface'::`2'::qit, riid, ppv);
    case 35651613:
      return (***(int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))(a1 + 16))(
               ***(_DWORD ***)(a1 + 16),
               *(_DWORD *)(a1 + 16),
               riid,
               ppv);
  }
  return v5;
}
