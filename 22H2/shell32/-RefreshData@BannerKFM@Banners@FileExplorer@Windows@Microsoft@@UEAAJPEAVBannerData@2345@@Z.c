/*
 * XREFs of ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18059D840
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18059BCD0 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18059BE50 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x18059BF78 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18059C334 (-GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18059C358 (-GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x18059CC80 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059CDF8 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805A2018 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x1805A3CCC (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  const unsigned __int16 *v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rdi
  const char *v8; // r9
  void *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  const unsigned __int16 *Action1; // rdi
  HWND v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rbx
  const unsigned __int16 *Action2; // rdi
  HWND v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  int v26; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v30[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 49);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v30);
  v30[0] = &BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v30, v5, v4, 0, v3);
  v6 = StrToID(L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    LOWORD(v28) = *(_WORD *)(*((_QWORD *)this + 26) + 4LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)&v28,
      1uLL,
      v8);
    v9 = pv;
    v10 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v10);
      if ( v9 )
        CoTaskMemFree(v9);
      goto LABEL_28;
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
  v12 = StrToID(L"BannerDescription");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  if ( v13 )
  {
    v14 = DirectUI::Element::SetContentString(v13, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 47LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_28;
    }
  }
  v16 = StrToID(L"BannerButton1");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  if ( v17 )
  {
    Action1 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action1 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v17 + 360LL))(v17);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19);
      v14 = DirectUI::Element::SetContentString(v17, Action1);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 57LL;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v17, 0);
    }
  }
  v20 = StrToID(L"BannerButton2");
  v21 = DirectUI::Element::FindDescendent(this, v20);
  if ( v21 )
  {
    Action2 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action2 )
    {
      v23 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v21 + 360LL))(v21);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v23);
      v14 = DirectUI::Element::SetContentString(v21, Action2);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 72LL;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v21, 0);
    }
  }
  v24 = StrToID(L"eltCloseBannerButton");
  v25 = DirectUI::Element::FindDescendent(this, v24);
  if ( v25 )
    DirectUI::Element::SetVisible(v25, *(_BYTE *)(*((_QWORD *)this + 26) + 192LL) == 0);
  v26 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v26);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v30);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 196LL) == 10 )
  {
    v28 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v28);
    v11 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 400LL))(this);
    v11 = 0;
  }
LABEL_28:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v30);
  return v11;
}
