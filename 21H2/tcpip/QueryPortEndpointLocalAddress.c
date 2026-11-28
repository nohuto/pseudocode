/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C009BDC4
 * Callers:
 *     InsertEndpointInAssignment @ 0x1C001B0C8 (InsertEndpointInAssignment.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     IsReusableAssignment @ 0x1C009C024 (IsReusableAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00A1F78 (ReferenceEndpointInAssignmentIfMatched.c)
 *     EnumerateEndpointInAssignment @ 0x1C00F1E44 (EnumerateEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = 0LL;
  if ( a2 )
  {
    LOBYTE(v3) = a2;
    if ( (a2 & 3) == 0 )
      return -1LL;
  }
  LOBYTE(v3) = v3 & 3;
  return (*(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112))(a2 & 0xFFFFFFFFFFFFFFFCuLL, v3);
}
