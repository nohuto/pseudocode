/*
 * XREFs of ?s_IsActiveState@CUICommandStateMachine@@CG_NW4UI_VISIBLE_STATE@@@Z @ 0x69C37800
 * Callers:
 *     ?IsActive@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1DF30 (-IsActive@COperationStatusTile@@UAGJPA_N@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CUICommandStateMachine::s_IsActiveState(void *this)
{
  char v1; // dl
  unsigned int i; // esi
  int *v3; // eax

  v1 = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( !v1 )
      break;
    v3 = &dword_69894FD4[i];
    v1 = this == (void *)*v3 ? 0 : v1;
  }
  return v1;
}
