/*
 * XREFs of ?SetFlags@CFilterWorkerItem@@UEAAJW4FISFLAGS@@@Z @ 0x1800DDF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterWorkerItem::SetFlags(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 0LL;
}
