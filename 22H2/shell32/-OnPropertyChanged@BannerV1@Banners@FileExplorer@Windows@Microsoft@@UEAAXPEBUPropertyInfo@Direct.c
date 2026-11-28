/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180022EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180024B68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800DA878 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x18059CA80 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18059D11C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v14; // rbx
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  bool v19; // bl
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  int v24; // r8d
  int v25; // eax
  int v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+30h] [rbp-38h] BYREF
  int v28[2]; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v29; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v30; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                2,
                0LL);
      *(_QWORD *)v28 = Value;
      right = DirectUI::Value::GetRect(Value)->right;
      if ( Value )
        DirectUI::Value::Release(Value);
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v30);
    Root = DirectUI::Element::GetRoot(this);
    v14 = element_cast<DirectUI::HWNDElement>(Root);
    v28[0] = 146;
    v15 = DirectUI::Element::GetRoot(this);
    v16 = element_cast<DirectUI::HWNDElement>(v15);
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    SHLogicalToPhysicalDPI(v17, v28, 0LL);
    v27 = 24;
    v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
    SHLogicalToPhysicalDPI(v18, &v27, 0LL);
    LODWORD(v14) = (_DWORD)v30 + v28[0] + v27 - right;
    v29 = 0LL;
    v19 = DirectUI::Element::GetExtent(this, &v29)->cx >= (int)v14;
    v20 = StrToID(L"BannerBackground");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    if ( v21 )
      DirectUI::Element::SetVisible(v21, v19);
    if ( v29 )
      DirectUI::Value::Release(v29);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    v30 = this;
    v31 = 0;
    DirectUI::Element::StartDefer(this, &v31);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
    v22 = StrToID(L"BannerDescription");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    if ( v23 )
    {
      v25 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v23, v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (unsigned int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v25,
          v26);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
