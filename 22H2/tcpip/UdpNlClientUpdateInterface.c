/*
 * XREFs of UdpNlClientUpdateInterface @ 0x1C0092890
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadUpdateInterface @ 0x1C00928B4 (UdpOffloadUpdateInterface.c)
 */

__int64 __fastcall UdpNlClientUpdateInterface(_QWORD *a1, __int64 a2, unsigned int a3)
{
  return UdpOffloadUpdateInterface(*a1, a1[1], a2, a3);
}
