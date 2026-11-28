/*
 * XREFs of WfpAleEdgeTraversalQuery @ 0x1C0133D70
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1C00464F4 (WfpAleAcquireEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(_LIST_ENTRY *a1, bool *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v6);
  v4 = v6;
  if ( !v3 )
    *a2 = (*(_DWORD *)(v6 + 36) & 0x1000) != 0;
  if ( v4 )
    WfpAleDecrementWaitRef(v4 + 104);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleEdgeTraversalQuery");
  return v3;
}
