/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregator@@QAGJXZ @ 0x698E6F46
 * Callers:
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ @ 0x698E6F10 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CBrowserProgressAggregator::CancelProgressUI(int ecx0)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  int *v3; // eax
  int v4; // ecx
  bool v5; // zf
  LPARAM v7; // [esp+0h] [ebp-8h]

  v2 = (_RTL_CRITICAL_SECTION *)(ecx0 + 12);
  EnterCriticalSection((LPCRITICAL_SECTION)(ecx0 + 12));
  v3 = *(int **)(ecx0 + 72);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = *(_DWORD *)(ecx0 + 64) == 0;
  *(_DWORD *)(ecx0 + 60) = v4 != 0;
  if ( !v5 )
    PostMessageW(*(HWND *)(ecx0 + 64), *(_DWORD *)(ecx0 + 68), 0x271000002710uLL, v7);
  if ( *(_DWORD *)(ecx0 + 40) )
    PostMessageW(*(HWND *)(ecx0 + 40), 0x8000u, 0LL, v7);
  *(_DWORD *)(ecx0 + 56) = 0;
  LeaveCriticalSection(v2);
  return 0;
}
