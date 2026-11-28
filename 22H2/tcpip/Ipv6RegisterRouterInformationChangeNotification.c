/*
 * XREFs of Ipv6RegisterRouterInformationChangeNotification @ 0x1C01919A0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 */

__int64 __fastcall Ipv6RegisterRouterInformationChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19528LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 336) = 2;
  return 0LL;
}
