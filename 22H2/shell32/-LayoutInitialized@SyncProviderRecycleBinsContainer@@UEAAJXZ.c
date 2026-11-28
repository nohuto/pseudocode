/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x180023910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180023A88 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ??$element_cast@VSyncProviderRecycleBinLinks@@@@YAPEAVSyncProviderRecycleBinLinks@@PEAVElement@DirectUI@@@Z @ 0x180023BA8 (--$element_cast@VSyncProviderRecycleBinLinks@@@@YAPEAVSyncProviderRecycleBinLinks@@PEAVElement@D.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180048BD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  DirectUI::Element *v2; // rsi
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  SyncProviderRecycleBinLinks *v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, struct IShellFolder **); // rdi
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  struct IShellFolder *v16; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (DirectUI::Element *)(this - 29);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(this - 29), -3);
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    v3,
    0LL);
  v4 = StrToID(L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = (SyncProviderRecycleBinLinks *)element_cast<SyncProviderRecycleBinLinks>(Descendent);
  if ( !v6 )
    return 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v7,
      (int)v16);
  }
  else
  {
    v16 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v11 = v10(v9, &GUID_000214e6_0000_0000_c000_000000000046, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v18 = v2;
      v19 = 0;
      DirectUI::Element::StartDefer(v2, &v19);
      if ( SyncProviderRecycleBinLinks::UpdateLocation(v6, v16) >= 0 )
      {
        DirectUI::Element::SetLayoutPos(v2, 3);
        LOBYTE(v13) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
          v13,
          0LL);
        LOBYTE(v14) = 2;
        LOBYTE(v15) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
          v15,
          v14);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v11,
      (int)v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
