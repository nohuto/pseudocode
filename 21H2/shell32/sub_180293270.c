/*
 * XREFs of sub_180293270 @ 0x180293270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180293270(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  SetEvent(*(HANDLE *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = a4;
  return 0LL;
}
