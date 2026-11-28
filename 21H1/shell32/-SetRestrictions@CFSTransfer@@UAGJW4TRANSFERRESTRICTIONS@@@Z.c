/*
 * XREFs of ?SetRestrictions@CFSTransfer@@UAGJW4TRANSFERRESTRICTIONS@@@Z @ 0x69973520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::SetRestrictions(int a1, int a2)
{
  *(_DWORD *)(a1 + 680) = a2;
  return 0;
}
