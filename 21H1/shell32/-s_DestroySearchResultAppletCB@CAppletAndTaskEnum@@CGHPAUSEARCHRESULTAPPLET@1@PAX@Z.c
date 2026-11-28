/*
 * XREFs of ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CGHPAUSEARCHRESULTAPPLET@1@PAX@Z @ 0x69B84D20
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QAEPAXI@Z @ 0x698AE19E (--_GCControlPanelTaskEnum@@QAEPAXI@Z.c)
 */

int __stdcall CAppletAndTaskEnum::s_DestroySearchResultAppletCB(_DWORD *p, void *pData)
{
  HDSA *v2; // ecx

  if ( p )
  {
    v2 = (HDSA *)p[131];
    if ( v2 )
      CControlPanelTaskEnum::`scalar deleting destructor'(v2, p[131]);
  }
  return 1;
}
