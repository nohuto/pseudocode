/*
 * XREFs of IpRegisterEchoRequestChangeNotification @ 0x1C017BD80
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterEchoRequestChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19528LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 176) = 2;
  return 0LL;
}
