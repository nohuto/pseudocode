/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18059D11C
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180022EC0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18059C6D0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180024B68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1802727DC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x1805A0C98 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // r14
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v8; // rcx
  __int64 v9; // rax
  HBITMAP v10; // rbx
  HBITMAP v11; // rdx
  bool v12; // al
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // r14
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  HWND v19; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v20; // rcx
  __int64 v21; // rax
  void *v22; // rbx
  HBITMAP v23; // rdx
  struct DirectUI::Value *v24; // rax
  DirectUI::Value *v25; // rdi
  struct tagSIZE v26; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v26.cx = 58;
      v26.cy = 58;
      Root = DirectUI::Element::GetRoot(this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v26);
      v9 = *((_QWORD *)this + 26);
      v10 = 0LL;
      ho = 0LL;
      v11 = *(HBITMAP *)(v9 + 176);
      v12 = 0;
      if ( v11 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v8, v11, v26, (HBITMAP *)&ho);
        v10 = (HBITMAP)ho;
        if ( ho )
          v12 = 1;
      }
      *((_BYTE *)this + 256) = v12;
      if ( v10 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        v26 = (struct tagSIZE)Graphic;
        *((_BYTE *)this + 256) = Graphic != 0LL;
        if ( Graphic )
        {
          v10 = 0LL;
          ho = 0LL;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
          DirectUI::Value::Release(Graphic);
        }
      }
      if ( v10 )
        DeleteObject(v10);
    }
    v14 = StrToID(L"BannerBackground");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    v16 = v15;
    if ( v15 )
    {
      DirectUI::Element::RemoveLocalValue(
        v15,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      ho = (HGDIOBJ)0x8400000092LL;
      v17 = DirectUI::Element::GetRoot(this);
      v18 = element_cast<DirectUI::HWNDElement>((__int64)v17);
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      SHLogicalToPhysicalDPI(v19, (struct tagSIZE *)&ho);
      v21 = *((_QWORD *)this + 26);
      v22 = 0LL;
      v26 = 0LL;
      v23 = *(HBITMAP *)(v21 + 184);
      if ( v23 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
          v20,
          v23,
          (struct tagSIZE)ho,
          (HBITMAP *)&v26);
        v22 = (void *)v26;
        if ( v26 )
        {
          v24 = DirectUI::Value::CreateGraphic(*(HBITMAP *)&v26, 2u, 0xFFFFFFFF, 0, 0, 0);
          v25 = v24;
          ho = v24;
          if ( v24 )
          {
            v22 = 0LL;
            v26 = 0LL;
            DirectUI::Element::SetValue(
              v16,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              v24);
          }
          if ( v25 )
            DirectUI::Value::Release(v25);
        }
      }
      if ( v22 )
        DeleteObject(v22);
    }
  }
}
