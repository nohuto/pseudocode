/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@7@1@Z @ 0x698B9680 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z.c)
 *     ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69D09A24 (-GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITM.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69D09DF6 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  DirectUI::Element *v1; // edi
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *Root; // eax
  void *v5; // eax
  struct HWND__ *v6; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v7; // esi
  _DWORD *v8; // eax
  HBITMAP *v9; // eax
  bool v10; // zf
  HBITMAP *Graphic; // esi
  unsigned __int16 v12; // ax
  HBITMAP *v13; // eax
  struct DirectUI::Element *v14; // eax
  void *v15; // edi
  struct HWND__ *v16; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v17; // esi
  _DWORD *v18; // eax
  HBITMAP *v19; // eax
  HBITMAP *v20; // eax
  DirectUI::Value *v21; // esi
  unsigned int v23; // [esp+14h] [ebp-28h] BYREF
  HBITMAP *v24; // [esp+18h] [ebp-24h] BYREF
  unsigned int v25; // [esp+1Ch] [ebp-20h] BYREF
  HBITMAP *v26; // [esp+20h] [ebp-1Ch] BYREF
  HBITMAP *v27; // [esp+24h] [ebp-18h] BYREF
  DirectUI::Element *v28; // [esp+28h] [ebp-14h] BYREF
  int v29; // [esp+38h] [ebp-4h]

  v1 = (DirectUI::Element *)this;
  if ( this[34] )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent(v1, v2);
    v28 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp);
      v25 = 58;
      v26 = (HBITMAP *)58;
      Root = DirectUI::Element::GetRoot(v1);
      v5 = element_cast<DirectUI::HWNDElement>(Root);
      v6 = (struct HWND__ *)(*(int (__thiscall **)(void *))(*(_DWORD *)v5 + 180))(v5);
      SHLogicalToPhysicalDPI(v6, (int *)&v25);
      v27 = 0;
      v1 = (DirectUI::Element *)this;
      v29 = 0;
      v7 = this[34];
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v27);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(
        v7,
        (struct tagSIZE)__PAIR64__(v25, (unsigned int)v8),
        v26);
      v9 = v27;
      v10 = v27 == 0;
      *((_BYTE *)this + 160) = v27 != 0;
      if ( !v10 )
      {
        Graphic = (HBITMAP *)DirectUI::Value::CreateGraphic((HBITMAP)v9, 2u, 0xFFFFFFFF, 0, 0, 0);
        v26 = Graphic;
        LOBYTE(v29) = 1;
        *((_BYTE *)this + 160) = Graphic != 0;
        if ( Graphic )
        {
          v27 = 0;
          DirectUI::Element::SetValue(
            v28,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
            1,
            (struct DirectUI::Value *)Graphic);
        }
        LOBYTE(v29) = 2;
        if ( Graphic )
          DirectUI::Value::Release((DirectUI::Value *)Graphic);
        v9 = v27;
      }
      v29 = -1;
      if ( v9 )
      {
        v24 = v9;
        v26 = (HBITMAP *)DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v24);
      }
    }
    v12 = StrToID(L"BannerBackground");
    v13 = (HBITMAP *)DirectUI::Element::FindDescendent(v1, v12);
    v26 = v13;
    if ( v13 )
    {
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)v13,
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp);
      v23 = 146;
      v24 = (HBITMAP *)132;
      v14 = DirectUI::Element::GetRoot(v1);
      v15 = element_cast<DirectUI::HWNDElement>(v14);
      v16 = (struct HWND__ *)(*(int (__thiscall **)(void *))(*(_DWORD *)v15 + 180))(v15);
      SHLogicalToPhysicalDPI(v16, (int *)&v23);
      v28 = 0;
      v29 = 3;
      v17 = this[34];
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v28);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetBackgroundBitmap(
        v17,
        (struct tagSIZE)__PAIR64__(v23, (unsigned int)v18),
        v24);
      v19 = (HBITMAP *)v28;
      if ( v28 )
      {
        v20 = (HBITMAP *)DirectUI::Value::CreateGraphic((HBITMAP)v28, 2u, 0xFFFFFFFF, 0, 0, 0);
        v21 = (DirectUI::Value *)v20;
        v24 = v20;
        LOBYTE(v29) = 4;
        if ( v20 )
        {
          v28 = 0;
          DirectUI::Element::SetValue(
            (DirectUI::Element *)v26,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
            1,
            (struct DirectUI::Value *)v20);
        }
        LOBYTE(v29) = 5;
        if ( v21 )
          DirectUI::Value::Release(v21);
        v19 = (HBITMAP *)v28;
      }
      v29 = -1;
      if ( v19 )
      {
        v26 = v19;
        v24 = (HBITMAP *)DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v26);
      }
    }
  }
}
