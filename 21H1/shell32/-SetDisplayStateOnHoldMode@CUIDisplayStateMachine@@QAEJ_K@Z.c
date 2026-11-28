/*
 * XREFs of ?SetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJ_K@Z @ 0x69C61336
 * Callers:
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B28FDC (-_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     <none>
 */

int __thiscall CUIDisplayStateMachine::SetDisplayStateOnHoldMode(CUIDisplayStateMachine *this, unsigned __int64 a2)
{
  int v3; // edi
  ULONGLONG TickCount64; // rax
  int v5; // ecx
  int v6; // eax

  if ( *((_BYTE *)this + 92) )
    return -2147467259;
  v3 = 0;
  TickCount64 = GetTickCount64();
  v5 = HIDWORD(a2);
  *((_QWORD *)this + 12) = TickCount64;
  *((_BYTE *)this + 112) = 1;
  if ( HIDWORD(a2) || (v6 = 500, (unsigned int)a2 >= 0x1F4) )
    v6 = a2;
  else
    v5 = 0;
  *((_DWORD *)this + 30) = v6;
  *((_DWORD *)this + 31) = v5;
  *((_BYTE *)this + 92) = 1;
  return v3;
}
