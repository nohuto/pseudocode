/*
 * XREFs of ?IsActive@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CG_NW4UI_VISIBLE_STATE@@@Z @ 0x69C37800 (-s_IsActiveState@CUICommandStateMachine@@CG_NW4UI_VISIBLE_STATE@@@Z.c)
 */

int __stdcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  char IsActiveState; // cl
  int v3; // edi

  IsActiveState = CUICommandStateMachine::s_IsActiveState(*((_DWORD *)this + 29));
  if ( !IsActiveState )
  {
    v3 = *((_DWORD *)this + 27);
    IsActiveState = CUICommandStateMachine::s_IsActiveState(v3);
    if ( !IsActiveState )
      IsActiveState = *((_DWORD *)this + 29) != v3;
  }
  *a2 = IsActiveState;
  return 0;
}
