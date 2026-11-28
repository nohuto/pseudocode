/*
 * XREFs of ?FindConnectionPoint@CImpIConnectionPointContainer@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x699274D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FindCConnectionPointNoRef@CShellFolderView@@EAEPAVCConnectionPoint@@HABU_GUID@@@Z @ 0x69927530 (-_FindCConnectionPointNoRef@CShellFolderView@@EAEPAVCConnectionPoint@@HABU_GUID@@@Z.c)
 */

int __stdcall CImpIConnectionPointContainer::FindConnectionPoint(
        CImpIConnectionPointContainer *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  struct CConnectionPoint *(__thiscall *v3)(CShellFolderView *__hidden, int, const struct _GUID *); // ebx
  struct CConnectionPoint *CConnectionPointNoRef; // eax
  struct IConnectionPoint *v5; // ebx

  if ( !a3 )
    return -2147467261;
  v3 = *(struct CConnectionPoint *(__thiscall **)(CShellFolderView *__hidden, int, const struct _GUID *))(*(_DWORD *)this + 20);
  if ( v3 == CShellFolderView::_FindCConnectionPointNoRef )
    CConnectionPointNoRef = CShellFolderView::_FindCConnectionPointNoRef(this, 1, a2);
  else
    CConnectionPointNoRef = v3(this, 1, a2);
  v5 = (struct IConnectionPoint *)CConnectionPointNoRef;
  if ( CConnectionPointNoRef )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)CConnectionPointNoRef + 4) + 4))(
      *(_DWORD *)(**((_DWORD **)CConnectionPointNoRef + 4) + 4),
      *((_DWORD *)CConnectionPointNoRef + 4));
    *a3 = v5;
    return 0;
  }
  else
  {
    *a3 = 0;
    return -2147220992;
  }
}
