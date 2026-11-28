/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C015536C
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0150900 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0028B60 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C006DF5C (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C006FC88 (IppIsCompartmentAccessibleByThread.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  bool v3; // zf
  __int64 v4; // rcx
  _DWORD *v5; // rax
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v7; // rdi

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 24) == 16;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v3 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  v5 = *(_DWORD **)(a1 + 32);
  if ( v5 )
  {
    if ( *v5 && *v5 < (unsigned int)*(unsigned __int16 *)(v4 + 17580) )
      return 3221225485LL;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, v2 + 1);
  v7 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  if ( !IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), 0LL, 1) )
  {
    IppDereferenceSubInterface((PVOID)v7);
    return 3221226021LL;
  }
  *(_QWORD *)(a1 + 56) = v7;
  return 0LL;
}
