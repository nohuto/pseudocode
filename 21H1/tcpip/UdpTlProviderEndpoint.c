/*
 * XREFs of UdpTlProviderEndpoint @ 0x1C0078E00
 * Callers:
 *     <none>
 * Callees:
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 */

__int64 __fastcall UdpTlProviderEndpoint(int a1, __int64 a2)
{
  return UdpCreateEndpoint(
           a1,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(unsigned __int16 *)(a2 + 24),
           *(_QWORD *)(a2 + 32),
           *(PVOID *)(a2 + 40),
           *(PVOID *)(a2 + 48),
           *(_QWORD *)(a2 + 56));
}
