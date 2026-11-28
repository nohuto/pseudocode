/*
 * XREFs of ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?NormalizeActionsList@@YGJABURadialControllerActions@Input@Data@Windows@@PAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029B10B (-NormalizeActionsList@@YGJABURadialControllerActions@Input@Data@Windows@@PAV-$vector@W4InputDial.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C76E (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IAEXI@Z @ 0x1029F0B9 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

int __thiscall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(int *this, int *a2)
{
  int *v3; // ecx
  int v5; // eax
  int v6; // edi
  int result; // eax

  v3 = (int *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) >> 2;
    if ( v3 == (int *)this[2] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (int *)this[1];
    }
    result = *(_DWORD *)(v5 + 4 * v6);
  }
  else
  {
    if ( v3 == (int *)this[2] )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (int)v3);
      v3 = (int *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  this[1] += 4;
  return result;
}
