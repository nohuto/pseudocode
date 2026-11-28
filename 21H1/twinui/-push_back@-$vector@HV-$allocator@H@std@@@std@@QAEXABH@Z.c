/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QAEXABH@Z @ 0x10277A86
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?FindPerAppFromFallbackAppList@@YGJPBGPA_NPAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1029A5B8 (-FindPerAppFromFallbackAppList@@YGJPBGPA_NPAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@PA_N_NPAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A7C1F (-GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@P.c)
 * Callees:
 *     ?_Inside@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInputDialMenuItem@@@Z @ 0x1027618B (-_Inside@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBE_NPBUInput.c)
 *     ?_Reserve@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z @ 0x1027659D (-_Reserve@-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<int>::push_back(unsigned int *this, int *a2)
{
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  unsigned int v5; // eax
  int v6; // edi
  int result; // eax

  if ( std::vector<InputDialMenuItem>::_Inside(this, (unsigned int)a2) )
  {
    v5 = *this;
    v6 = (int)((int)a2 - *this) >> 2;
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<HWND__ *>::_Reserve(v4, (int)v4);
      v5 = *this;
      v3 = (_DWORD *)this[1];
    }
    result = *(_DWORD *)(v5 + 4 * v6);
  }
  else
  {
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<HWND__ *>::_Reserve(v4, (int)v4);
      v3 = (_DWORD *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  this[1] += 4;
  return result;
}
