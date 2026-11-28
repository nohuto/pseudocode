/*
 * XREFs of ?SetCount@CUACount@@QAEXW4_tagCOUNTTYPE@@I@Z @ 0x69C97F7D
 * Callers:
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CUACount::SetCount(int this, int a2, int a3)
{
  int result; // eax

  if ( a2 )
  {
    result = a2 - 1;
    if ( a2 == 1 )
    {
      (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 72) + 16))(
        *(_DWORD *)(this + 72),
        a3 - *(_DWORD *)(this + 8));
      result = this;
      *(_DWORD *)(this + 8) = a3;
    }
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 72) + 8))(
      *(_DWORD *)(this + 72),
      a3 - *(_DWORD *)(this + 4));
    result = this;
    *(_DWORD *)(this + 4) = a3;
  }
  return result;
}
