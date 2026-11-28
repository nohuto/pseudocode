/*
 * XREFs of ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82150
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlModuleExtractCreateWndData@ATL@@YGPAXPAU_ATL_MODULE_30@1@@Z @ 0x69C7E4E8 (-AtlModuleExtractCreateWndData@ATL@@YGPAXPAU_ATL_MODULE_30@1@@Z.c)
 *     _AtlThunk_AllocateData@0 @ 0x69CC5F5B (_AtlThunk_AllocateData@0.c)
 *     _AtlThunk_DataToCode@4 @ 0x69CC5FBC (_AtlThunk_DataToCode@4.c)
 *     _AtlThunk_InitData@12 @ 0x69CC604E (_AtlThunk_InitData@12.c)
 */

int __stdcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        HWND hWnd,
        unsigned int a2,
        int a3,
        int a4)
{
  int *WndData; // edi
  int v5; // ecx
  void *v6; // esi
  AtlThunkData_t *Data; // eax
  WNDPROC v8; // esi
  size_t v10; // [esp-4h] [ebp-10h]

  WndData = (int *)ATL::AtlModuleExtractCreateWndData();
  v5 = *WndData;
  WndData[1] = (int)hWnd;
  v6 = (void *)(*(int (__thiscall **)(int *))(v5 + 4))(WndData);
  Data = (AtlThunkData_t *)WndData[5];
  if ( Data || (Data = AtlThunk_AllocateData(), (WndData[5] = (int)Data) != 0) )
  {
    LODWORD(v10) = WndData;
    AtlThunk_InitData(Data, v6, v10);
    Data = (AtlThunkData_t *)WndData[5];
  }
  v8 = AtlThunk_DataToCode(Data);
  SetWindowLongW(hWnd, -4, (LONG)v8);
  return ((int (__thiscall *)(WNDPROC, HWND, unsigned int, int, int))v8)(v8, hWnd, a2, a3, a4);
}
