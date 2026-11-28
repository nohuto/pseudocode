/*
 * XREFs of ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEJXZ @ 0x69A60E76
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AAEXXZ @ 0x69A63142 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CComTaskThread<CCscUiComTaskContext>::_DoTask(int this)
{
  int v1; // ebx
  int v2; // edi
  int result; // eax

  v1 = *(_DWORD *)(this + 32);
  v2 = (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 28) + 4))(*(_DWORD *)(this + 28));
  if ( v2 == (*(int (__thiscall **)(int))(*(_DWORD *)v1 + 4))(v1) )
    result = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 28) + 8))(
               *(_DWORD *)(this + 28),
               *(_DWORD *)(this + 32));
  else
    result = -2147164120;
  *(_DWORD *)(*(_DWORD *)(this + 28) + 4) = result;
  return result;
}
