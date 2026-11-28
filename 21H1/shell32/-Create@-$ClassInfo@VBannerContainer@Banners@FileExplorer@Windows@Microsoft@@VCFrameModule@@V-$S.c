/*
 * XREFs of ?Create@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698E753D
 * Callers:
 *     ?Register@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E75A7 (-Register@-$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V-.c)
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V?$StandardCreator@VCConflictResolutionDlg@@@3@@DirectUI@@@DirectUI@@YGXPAV?$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V?$StandardCreator@VCConflictResolutionDlg@@@3@@0@@Z @ 0x698F4C2D (--$HDelete@V-$ClassInfo@VCConflictResolutionDlg@@VHWNDElement@DirectUI@@V-$StandardCreator@VCCon.c)
 */

int __stdcall DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Create(
        int a1,
        int a2,
        int a3,
        DirectUI::ClassInfoBase **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::ClassInfoBase *v5; // eax
  DirectUI::ClassInfoBase *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-10h]

  LODWORD(v9) = 8;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI::ClassInfoBase *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  DirectUI::ClassInfoBase::ClassInfoBase(v5);
  *(_DWORD *)v6 = &DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::`vftable';
  v7 = DirectUI::ClassInfoBase::Initialize(v6, (HINSTANCE)&_ImageBase, L"BannerContainer", 0, 0, 0);
  if ( v7 < 0 )
    DirectUI::HDelete<DirectUI::ClassInfo<CConflictResolutionDlg,DirectUI::HWNDElement,DirectUI::StandardCreator<CConflictResolutionDlg>>>(v6);
  else
    *a4 = v6;
  return v7;
}
