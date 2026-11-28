/*
 * XREFs of UdpPortPoolQueryLocalAddressFunction @ 0x1C0080B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpPortPoolQueryLocalAddressFunction(__int64 a1, __int64 a2, _WORD *a3)
{
  *a3 = *(_WORD *)(a1 + 54);
  return *(_QWORD *)(a1 + 56);
}
