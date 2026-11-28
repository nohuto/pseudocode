/*
 * XREFs of ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x180492838
 * Callers:
 *     ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180326210 (-IsActive@COperationStatusTile@@UEAAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CUICommandStateMachine::s_IsActiveState(int a1)
{
  int *v2; // r9
  char result; // al
  unsigned int i; // r8d
  int v5; // edx
  char v6; // cl

  v2 = (int *)&unk_18066D3C0;
  result = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( !result )
      break;
    v5 = *v2;
    v6 = 0;
    ++v2;
    if ( a1 != v5 )
      v6 = result;
    result = v6;
  }
  return result;
}
