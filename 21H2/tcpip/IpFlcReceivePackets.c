/*
 * XREFs of IpFlcReceivePackets @ 0x1C00513F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, bool a3)
{
  IppFlcReceivePacketsCore(a1, a2, a3, 0);
}
