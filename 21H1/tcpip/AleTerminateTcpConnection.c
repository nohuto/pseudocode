/*
 * XREFs of AleTerminateTcpConnection @ 0x1C0131688
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C012F9B0 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 */

__int64 __fastcall AleTerminateTcpConnection(__int16 a1, __int64 a2, __int16 a3, __int128 *a4, int a5, __int16 a6)
{
  __int64 v7; // r8
  _OWORD v11[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v7 = *(_QWORD *)(a2 + 16);
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  INETADDR_SETSOCKADDR(a1, (__int64)v11, *(__int128 **)v7, *(_DWORD *)(v7 + 8), a3);
  INETADDR_SETSOCKADDR(a1, (__int64)&v11[1] + 12, a4, a5, a6);
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
