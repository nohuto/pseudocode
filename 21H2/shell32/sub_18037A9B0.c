/*
 * XREFs of sub_18037A9B0 @ 0x18037A9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037A9B0(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 48) = a3;
  SetEvent(*(HANDLE *)(a1 + 56));
  return 0LL;
}
