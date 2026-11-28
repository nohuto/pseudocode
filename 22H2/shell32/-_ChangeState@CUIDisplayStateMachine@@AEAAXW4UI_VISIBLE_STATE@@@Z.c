/*
 * XREFs of ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1804CAA24
 * Callers:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804CAA90 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUIDisplayStateMachine::_ChangeState(__int64 a1, int a2)
{
  ULONGLONG TickCount64; // rax

  if ( !*(_BYTE *)(a1 + 96) )
  {
    *(_DWORD *)(a1 + 4) = *(_DWORD *)a1;
    *(_DWORD *)a1 = a2;
    *(_BYTE *)(a1 + 32) = 0;
    TickCount64 = GetTickCount64();
    *(_BYTE *)(a1 + 32) = 1;
    *(_QWORD *)(a1 + 16) = TickCount64;
    if ( a2 == 1 || (unsigned int)(a2 - 4) <= 3 )
      *(_BYTE *)(a1 + 56) = 0;
    if ( (unsigned int)(a2 - 8) <= 1 )
      *(_BYTE *)(a1 + 80) = 0;
    *(_WORD *)(a1 + 97) = 257;
  }
}
