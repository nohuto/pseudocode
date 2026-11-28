/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C015512C
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0150690 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00356D8 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C003B820 (IppFindSubInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rdi
  unsigned int *v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 16 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v2, v2 + 1);
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      if ( v7 < *(unsigned __int16 *)(v3 + 19678) || v7 > *(_DWORD *)(*((_QWORD *)SubInterfaceByLuid + 5) + 8LL) )
      {
        v8 = -1073741811;
LABEL_12:
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return v8;
      }
    }
  }
  if ( !IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), 0LL, 1) )
  {
    v8 = -1073741275;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}
