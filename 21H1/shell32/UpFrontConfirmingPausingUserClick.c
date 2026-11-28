/*
 * XREFs of UpFrontConfirmingPausingUserClick @ 0x69C376D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall UpFrontConfirmingPausingUserClick(int a1)
{
  return *(_DWORD *)(a1 + 4) == 4 && *(_DWORD *)(a1 + 12) == 6;
}
