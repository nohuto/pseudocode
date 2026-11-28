/*
 * XREFs of ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@AAUtagRECT@@PBGKKIGPAX@Z @ 0x69C7EC31
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UAEPAUHWND__@@PAU3@AAUtagRECT@@@Z @ 0x69C7ECC0 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?AtlModuleAddCreateWndData@ATL@@YGXPAU_ATL_MODULE_30@1@PAU_AtlCreateWndData@1@PAX@Z @ 0x69C7E424 (-AtlModuleAddCreateWndData@ATL@@YGXPAU_ATL_MODULE_30@1@PAU_AtlCreateWndData@1@PAX@Z.c)
 *     _AtlThunk_AllocateData@0 @ 0x69CC5F5B (_AtlThunk_AllocateData@0.c)
 *     _AtlThunk_InitData@12 @ 0x69CC604E (_AtlThunk_InitData@12.c)
 */

HWND __userpurge ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create@<eax>(
        struct ATL::_ATL_MODULE_30 *a1@<ecx>,
        struct ATL::_AtlCreateWndData *a2@<edi>,
        void *a3@<esi>,
        HWND hWndParent,
        int *a5,
        int a6,
        DWORD dwStyle,
        DWORD dwExStyle,
        int a9,
        unsigned __int16 a10,
        int a11)
{
  AtlThunkData_t *Data; // eax
  size_t v14; // [esp-4h] [ebp-8h]

  Data = (AtlThunkData_t *)*((_DWORD *)a1 + 5);
  if ( !Data )
  {
    Data = AtlThunk_AllocateData();
    *((_DWORD *)a1 + 5) = Data;
    if ( !Data )
    {
      SetLastError(0xEu);
      return 0;
    }
  }
  LODWORD(v14) = 0;
  AtlThunk_InitData(Data, 0, v14);
  if ( !a10 )
    return 0;
  ATL::AtlModuleAddCreateWndData((_DWORD *)a1 + 2, a1, a2, a3);
  return SHFusionCreateWindowEx(
           dwExStyle,
           (LPCWSTR)a10,
           0,
           dwStyle,
           *a5,
           a5[1],
           a5[2] - *a5,
           a5[3] - a5[1],
           hWndParent,
           (dwStyle & 0x40000000) != 0 ? (HMENU)a1 : 0,
           hInstance,
           0);
}
