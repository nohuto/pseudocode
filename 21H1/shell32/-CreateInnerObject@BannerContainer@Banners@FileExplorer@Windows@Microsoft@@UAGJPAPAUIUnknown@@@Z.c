/*
 * XREFs of ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJPAPAUIUnknown@@@Z @ 0x698DA0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@ABQAVElement@DirectUI@@PAPAV78@@Z @ 0x698DA18F (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAV.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DA20A (--$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBa.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::CreateInnerObject(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct IUnknown **a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // edi
  void *v6; // eax
  void *v7; // eax
  int v8; // ecx
  void *updated; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  unsigned int v14; // [esp+10h] [ebp-18h] BYREF
  void *v15[5]; // [esp+14h] [ebp-14h] BYREF

  *((_DWORD *)this + 10) = 1;
  v2 = (void *)FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const * const g_szBanner1>((void **)a2);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
      v2,
      v11,
      v12,
      v13);
  }
  else
  {
    v15[0] = 0;
    v15[4] = 0;
    v4 = *a2;
    QueryInterface = (*a2)->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v15);
    v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), void *, GUID *, void **))QueryInterface)(
                   QueryInterface,
                   v4,
                   &_GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
                   v15);
    v3 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
        v6,
        v11,
        v12,
        v13);
    }
    else
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v15[0] + 12),
                     v15[0],
                     &v14);
      v3 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
          v7,
          v11,
          v12,
          v13);
      }
      else
      {
        updated = (void *)CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                            v8,
                            (char *)this + 40,
                            &v14,
                            v8);
        v3 = updated;
        if ( (int)updated < 0 )
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
            updated,
            v11,
            v12,
            v13);
        else
          v3 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v15);
  }
  return v3;
}
