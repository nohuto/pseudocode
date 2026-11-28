/*
 * XREFs of sub_18038A950 @ 0x18038A950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038A950(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  *a4 = 0;
  *a3 = 0LL;
  *(_DWORD *)(a1 + 28) = a2;
  *(_DWORD *)(a1 + 32) = a2;
  return sub_18038B750(a1 - 16, *(_QWORD *)(a1 + 28), a3);
}
