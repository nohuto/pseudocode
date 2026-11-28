/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::Run @ 0x69997300
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::Run(int a1)
{
  SHChangeNotify(0x4000000, 0x3000u, (LPCVOID)(a1 + 20), *(LPCVOID *)(*(_DWORD *)(a1 + 12) + 4));
  SHChangeNotify(4096, 0, *(LPCVOID *)(*(_DWORD *)(a1 + 12) + 4), 0);
}
