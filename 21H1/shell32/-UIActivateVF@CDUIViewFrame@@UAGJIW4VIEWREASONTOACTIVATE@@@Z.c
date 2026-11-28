/*
 * XREFs of ?UIActivateVF@CDUIViewFrame@@UAGJIW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A63 (-_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z.c)
 */

int __stdcall CDUIViewFrame::UIActivateVF(_DWORD *a1, int a2, int a3)
{
  int v3; // ecx

  v3 = 0;
  if ( !a1[14] )
    return -2147467259;
  a1[28] = a2;
  a1[29] = 1;
  if ( a1[18] && a1[45] )
    return CDUIViewFrame::_PerformPendingActivate(a1 - 2, a3);
  return v3;
}
