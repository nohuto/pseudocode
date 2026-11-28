/*
 * XREFs of ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UAEPAUHWND__@@PAU3@AAUtagRECT@@@Z @ 0x69C7ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND__@@IIJ@Z@Z @ 0x69C7E53E (-AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND.c)
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@AAUtagRECT@@PBGKKIGPAX@Z @ 0x69C7EC31 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU.c)
 */

HWND __userpurge ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::CreateControlWindow@<eax>(
        int a1@<ecx>,
        struct ATL::_AtlCreateWndData *a2@<edi>,
        HWND hWndParent,
        int *a4)
{
  int v4; // ecx
  struct ATL::_ATL_MODULE_30 *v5; // esi
  unsigned __int16 v6; // ax
  int v7; // ecx
  struct _ATL_WNDCLASSINFOW *v9; // [esp+0h] [ebp-4h]
  int (__stdcall **savedregs)(HWND, unsigned int, unsigned int, int); // [esp+4h] [ebp+0h]

  v4 = a1 != 0 ? a1 - 32 : 0;
  v5 = (struct ATL::_ATL_MODULE_30 *)(v4 + 104);
  v6 = ATL::AtlModuleRegisterWndClassInfoW(
         (int)&`ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
         (struct ATL::_ATL_MODULE_30 *)(v4 + 132),
         v9,
         savedregs);
  return ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
           v5,
           a2,
           v5,
           hWndParent,
           a4,
           v7,
           0x56000000u,
           0,
           v7,
           v6,
           v7);
}
