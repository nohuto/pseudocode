/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C002A970
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C005E1E0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0060FB0 (IpGetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01538BC (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0160150 (IpSetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0194EA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *v6; // rdi
  KIRQL v7; // bp
  _QWORD *i; // r9
  _QWORD *v9; // rbx
  KIRQL v10; // si
  volatile signed __int32 *j; // rdx

  v6 = 0LL;
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19856));
  for ( i = *(_QWORD **)(a1 + 19872); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19872) )
    {
      v9 = 0LL;
      goto LABEL_7;
    }
    v9 = i - 20;
    if ( *a2 == *(i - 18) )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v7);
  if ( !v9 )
    return 0LL;
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(v9 + 37);
  for ( j = (volatile signed __int32 *)v9[46]; j != (volatile signed __int32 *)(v9 + 46); j = *(volatile signed __int32 **)j )
  {
    if ( *((_QWORD *)j - 6) == *a3 )
    {
      v6 = j - 16;
      _InterlockedIncrement(j - 15);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v9 + 76);
  KeLowerIrql(v10);
  IppDereferenceInterface(v9);
  return v6;
}
