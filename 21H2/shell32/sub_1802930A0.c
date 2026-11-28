/*
 * XREFs of sub_1802930A0 @ 0x1802930A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802930A0(__int64 a1)
{
  __int64 result; // rax

  SetEvent(*(HANDLE *)(a1 + 48));
  result = 0LL;
  *(_DWORD *)(a1 + 56) = -2147023673;
  return result;
}
