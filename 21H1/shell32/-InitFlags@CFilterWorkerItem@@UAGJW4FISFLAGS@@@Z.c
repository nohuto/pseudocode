/*
 * XREFs of ?InitFlags@CFilterWorkerItem@@UAGJW4FISFLAGS@@@Z @ 0x69971E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterWorkerItem::InitFlags(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 16) = a2;
  return 0;
}
