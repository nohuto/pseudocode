/*
 * XREFs of IppRouteToDestination @ 0x1C00A0F68
 * Callers:
 *     IppRouteToDestinationInternal @ 0x1C00A0F04 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C015DB6C (IppGetForwardInjectionParameters.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017770C (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C00A2034 (IppValidateRouteLookup.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        void *a2,
        unsigned int a3,
        volatile signed __int32 *a4,
        __int64 a5,
        char **a6)
{
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v6 = a5;
  v7 = a4;
  result = IppValidateRouteLookup(a1, (_DWORD)a2, (unsigned int)&v11, (_DWORD)a4, a5);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      v7 = *(volatile signed __int32 **)(v6 + 8);
    result = IppFindOrCreatePath(a1, a2, v11, v7, v6, a6);
    if ( (_DWORD)result == -1073741275 )
      return 3221226044LL;
  }
  return result;
}
