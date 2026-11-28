/*
 * XREFs of CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a___::Dispatch @ 0x69BC8C70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a___::Dispatch(int a1)
{
  int (__thiscall *v1)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int); // ecx

  v1 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(a1 + 28) + 12);
  return v1(
           v1,
           *(_DWORD *)(a1 + 28),
           *(_DWORD *)(a1 + 12),
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20),
           *(_DWORD *)(a1 + 24) != 0 ? *(_DWORD *)(a1 + 24) + 4 : 0);
}
