/*
 * XREFs of Ipv4pSendRedirect @ 0x1C018C6E0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendErrorList @ 0x1C016852C (IppSendErrorList.c)
 */

__int64 __fastcall Ipv4pSendRedirect(_QWORD *a1, __int64 a2)
{
  return IppSendErrorList(0, (__int64)Ipv4Global, a1, 5u, 0, *(_DWORD *)(a2 + 136), 0);
}
