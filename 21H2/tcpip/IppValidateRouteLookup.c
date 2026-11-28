/*
 * XREFs of IppValidateRouteLookup @ 0x1C00A40B8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppRouteToDestination @ 0x1C00A2FC8 (IppRouteToDestination.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A354C (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, __int64 a2, int *a3, unsigned int *a4, __int64 a5)
{
  int InterfaceScopeZoneInline; // eax
  int v8; // r8d

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 168LL))(a2) )
    return 3221225991LL;
  if ( a5 )
  {
    if ( *(_DWORD *)(a5 + 24) != 1 )
      return 3221225991LL;
    if ( a4 )
    {
      if ( a4 != *(unsigned int **)(a5 + 8) )
        return 3221225991LL;
    }
    else
    {
      a4 = *(unsigned int **)(a5 + 8);
    }
  }
  if ( !a4 )
    return 0LL;
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a4, (unsigned int)*a3 >> 28);
  if ( (v8 & 0xFFFFFFF) == 0 )
  {
    *a3 = v8 ^ (InterfaceScopeZoneInline ^ v8) & 0xFFFFFFF;
    return 0LL;
  }
  if ( (v8 & 0xFFFFFFF) == InterfaceScopeZoneInline )
    return 0LL;
  return 3221225991LL;
}
