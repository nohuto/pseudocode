/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ @ 0x698DA3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ??$IsSubclassOf@VSyncProviderRecycleBinLinks@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DB3F6 (--$IsSubclassOf@VSyncProviderRecycleBinLinks@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?SetVisible@SyncProviderRecycleBinsContainer@@QAEJ_N@Z @ 0x698DB42F (-SetVisible@SyncProviderRecycleBinsContainer@@QAEJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699999A9 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEXW4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__stdcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  DirectUI::Element *v1; // ebx
  int v2; // ecx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  void *v5; // eax
  void *v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, GUID *, struct IShellFolder **); // edi
  void *v9; // eax
  int v11; // ecx
  unsigned int v12; // [esp+0h] [ebp-34h]
  const char *v13; // [esp+4h] [ebp-30h]
  int v14; // [esp+8h] [ebp-2Ch]
  SyncProviderRecycleBinLinks *v15; // [esp+10h] [ebp-24h]
  unsigned int v16; // [esp+18h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-18h] BYREF
  struct IShellFolder *v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v1 = (DirectUI::Element *)(this - 37);
  SyncProviderRecycleBinsContainer::SetVisible((SyncProviderRecycleBinsContainer *)(this - 37), 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(1, 0, v2);
  v3 = StrToID(L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 37), v3);
  v15 = Descendent;
  if ( Descendent && IsSubclassOf<SyncProviderRecycleBinLinks>(Descendent) )
  {
    ppvOut = 0;
    v19 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvOut);
    v5 = (void *)IUnknown_QueryService(
                   *(this - 2),
                   &IID_IFolderView,
                   &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                   &ppvOut);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
        v5,
        v12,
        v13,
        v14);
LABEL_7:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppvOut);
      return v6;
    }
    v18[0] = 0;
    LOBYTE(v19) = 1;
    v7 = ppvOut;
    v8 = *(int (__thiscall **)(_DWORD, void *, GUID *, struct IShellFolder **))(*(_DWORD *)ppvOut + 20);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
    v9 = (void *)v8(v8, v7, &_GUID_000214e6_0000_0000_c000_000000000046, v18);
    v6 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
        v9,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
      goto LABEL_7;
    }
    v16 = 0;
    DirectUI::Element::StartDefer(v1, &v16);
    LOBYTE(v19) = 2;
    if ( SyncProviderRecycleBinLinks::UpdateLocation(v15, v18[0]) >= 0 )
    {
      SyncProviderRecycleBinsContainer::SetVisible(v1, 1);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(v11, v11);
    }
    LOBYTE(v19) = 3;
    if ( v16 )
    {
      DirectUI::Element::EndDefer(v1, v16);
      v16 = 0;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppvOut);
  }
  return 0;
}
