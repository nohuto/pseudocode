/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69937D60 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x699395AF (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ @ 0x69964F70 (-_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69996565 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@detai.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_RemoveDarwinShortcutFromStartMenuList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFC1 (-_RemoveDarwinShortcutFromStartMenuList@CStartMenuPin@@AAEJPBG@Z.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFE7 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AAEJPBG@Z.c)
 *     ?_RemoveFromStartMenuList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B2F059 (-_RemoveFromStartMenuList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B2F088 (-_RemoveFromTaskbarList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z @ 0x69C3BEAF (-s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z.c)
 */

HRESULT __stdcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *punk)
{
  int (__thiscall *v2)(_DWORD, LPVOID, IUnknown *, int); // esi
  int v3; // eax
  int v4; // ecx
  HRESULT v5; // ebx
  CStartMenuPin *v6; // ecx
  CPinnedList *v7; // ecx
  CStartMenuPin *v8; // ecx
  const unsigned __int16 *v9; // eax
  unsigned __int16 *v11; // [esp+0h] [ebp-250h]
  unsigned int v12; // [esp+4h] [ebp-24Ch]
  void *v13; // [esp+14h] [ebp-23Ch] BYREF
  LPVOID v14; // [esp+18h] [ebp-238h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-234h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-230h] BYREF
  LPVOID v17; // [esp+24h] [ebp-22Ch] BYREF
  __int16 dwItem1; // [esp+28h] [ebp-228h] BYREF
  int v19; // [esp+2Ah] [ebp-226h]
  __int16 v20; // [esp+2Eh] [ebp-222h]
  int v21; // [esp+30h] [ebp-220h]
  unsigned int v22; // [esp+34h] [ebp-21Ch] BYREF
  IShellLinkW v23; // [esp+38h] [ebp-218h] BYREF
  int v24; // [esp+24Ch] [ebp-4h]

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  v24 = 0;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0, 1u, &_GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v2 = *(int (__thiscall **)(_DWORD, LPVOID, IUnknown *, int))(*(_DWORD *)ppv + 12);
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v22);
    if ( v2(v2, ppv, punk, v3) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_DestinationList, 0, 1u, &_GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &v14) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)v14 + 40))(
          *(_DWORD *)(*(_DWORD *)v14 + 40),
          v14,
          v22);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0, 1u, &_GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v17) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD, _DWORD))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               v22,
               0,
               0) >= 0 )
          (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)v17 + 52))(*(_DWORD *)(*(_DWORD *)v17 + 52), v17, 1);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  v5 = SHGetIDListFromObject(punk, &ppidl);
  if ( v5 >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetImpl'::`2'::impl,
      0,
      v4,
      v4);
    v5 = CStartMenuPin::_RemoveFromStartMenuList(
           (CStartMenuPin *)((char *)this - 52),
           (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    if ( v5 >= 0 )
      v5 = CStartMenuPin::_RemoveFromTaskbarList(v6, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))punk->__vftable[1].QueryInterface)(
         punk->__vftable[1].QueryInterface,
         punk,
         0,
         &BHID_SFUIObject,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         &v13) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(&v23, (int *)0x104, v11, v12) )
    {
      v5 = CStartMenuPin::_RemoveDarwinShortcutFromStartMenuList(
             (CStartMenuPin *)((char *)this - 52),
             (const unsigned __int16 *)&v23);
      if ( v5 >= 0 )
        v5 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v8, (const unsigned __int16 *)&v23);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  v9 = CPinnedList::_GetRemovedGlobalChangeCount(v7);
  if ( SHRegSetDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69846F1C,
         (const unsigned __int16 *)((char *)v9 + 1),
         v11,
         v12) >= 0 )
  {
    dwItem1 = 10;
    v20 = 0;
    v21 = 0;
    v19 = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v22);
  return v5;
}
