/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@BannerLogging@@KGPAV1@XZ @ 0x699A5F97 (-Instance@BannerLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z @ 0x69D06635 (--$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69D06733 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69D06937 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEQBGXZ @ 0x69D069BE (-GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEQBGXZ.c)
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEQBGXZ @ 0x69D069D2 (-GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEQBGXZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z @ 0x69D07101 (-StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69D071C2 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69D076D5 (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z @ 0x69D0BB5A (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  const unsigned __int16 *v4; // ebx
  unsigned __int16 v5; // ax
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v6; // ebx
  DirectUI::Element *Descendent; // eax
  void *v8; // eax
  int v9; // esi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  int v12; // ecx
  DirectUI::Element *v13; // esi
  void *v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // edi
  HWND v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // edi
  HWND v20; // eax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // eax
  void *v23; // eax
  int v24; // ecx
  int v25; // eax
  struct BannerLogging *v26; // eax
  int v28; // [esp+0h] [ebp-E8h]
  int v29; // [esp+4h] [ebp-E4h]
  unsigned int v30; // [esp+8h] [ebp-E0h]
  const char *v31; // [esp+Ch] [ebp-DCh]
  int v32; // [esp+10h] [ebp-D8h]
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *Action1; // [esp+18h] [ebp-D0h] BYREF
  void **v34; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v35[12]; // [esp+20h] [ebp-C8h] BYREF
  int v36; // [esp+2Ch] [ebp-BCh]
  int v37; // [esp+38h] [ebp-B0h]
  GUID v38; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v39[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v40; // [esp+C8h] [ebp-20h] BYREF
  _BYTE v41[16]; // [esp+D4h] [ebp-14h] BYREF
  int v42; // [esp+E4h] [ebp-4h]

  Action1 = this;
  *((_DWORD *)this + 34) = a2;
  v2 = *(_DWORD *)a2;
  v3 = *((_DWORD *)a2 + 26);
  v4 = (const unsigned __int16 *)*((_DWORD *)a2 + 5);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v34,
    v28,
    v29);
  v34 = &BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)&v34, v4, v3, 0, v2);
  v42 = 0;
  v5 = StrToID(L"BannerTitle");
  v6 = Action1;
  Descendent = DirectUI::Element::FindDescendent(Action1, v5);
  if ( Descendent )
  {
    v8 = (void *)DirectUI::Element::SetContentString(
                   Descendent,
                   *(const unsigned __int16 **)(*((_DWORD *)Action1 + 34) + 32));
    v9 = (int)v8;
    if ( (int)v8 < 0 )
      goto LABEL_16;
  }
  v10 = StrToID(L"BannerDescription");
  v11 = DirectUI::Element::FindDescendent(Action1, v10);
  v13 = v11;
  if ( v11 )
  {
    v14 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(Action1, v11, v12);
    if ( (int)v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
        v14,
        v30,
        v31,
        v32);
    v8 = (void *)DirectUI::Element::SetContentString(v13, *(const unsigned __int16 **)(*((_DWORD *)Action1 + 34) + 44));
    v9 = (int)v8;
    if ( (int)v8 < 0 )
      goto LABEL_16;
  }
  v15 = StrToID(L"BannerButton1");
  v16 = DirectUI::Element::FindDescendent(Action1, v15);
  if ( v16 )
  {
    Action1 = (Microsoft::Windows::FileExplorer::Banners::BannerV1 *)Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)Action1 + 34));
    if ( Action1 )
    {
      v17 = (HWND)(*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)v16 + 180))(v16);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(v6, v17);
      v8 = (void *)DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)Action1);
      v9 = (int)v8;
      if ( (int)v8 < 0 )
        goto LABEL_16;
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
    }
  }
  v18 = StrToID(L"BannerButton2");
  v19 = DirectUI::Element::FindDescendent(v6, v18);
  if ( v19 )
  {
    Action1 = (Microsoft::Windows::FileExplorer::Banners::BannerV1 *)Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)v6 + 34));
    if ( Action1 )
    {
      v20 = (HWND)(*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)v19 + 180))(v19);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(v6, v20);
      v8 = (void *)DirectUI::Element::SetContentString(v19, (const unsigned __int16 *)Action1);
      v9 = (int)v8;
      if ( (int)v8 < 0 )
      {
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
          v8,
          v30,
          v31,
          v32);
        goto LABEL_25;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v19, 0);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(v6);
  v21 = StrToID(L"eltCloseBannerButton");
  v22 = DirectUI::Element::FindDescendent(v6, v21);
  if ( v22 )
    DirectUI::Element::SetVisible(v22, *(_BYTE *)(*((_DWORD *)v6 + 34) + 100) == 0);
  v23 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(0, 0);
  if ( (int)v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannerv1.cpp",
      v23,
      v30,
      v31,
      v32);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v34, v24);
  v25 = *((_DWORD *)v6 + 34);
  *((_BYTE *)v6 + 140) = 1;
  if ( *(_DWORD *)(v25 + 104) == 10 )
  {
    Action1 = (Microsoft::Windows::FileExplorer::Banners::BannerV1 *)2;
    BannerTelemetry::BannerSuppressed<unsigned int>((int *)&Action1);
    v9 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible(v6, 1);
    (*(void (__thiscall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_DWORD *)v6 + 200))(v6);
    v9 = 0;
  }
LABEL_25:
  v34 = &BannerTelemetry::BannerEvent::`vftable';
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v34);
  wil::details::shared_object<wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v41);
  wil::details::shared_buffer::reset(&v40);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v39);
  if ( v37 == 1 )
  {
    v37 = 2;
    v26 = BannerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v26 + 1), &v38);
  }
  v37 = 3;
  if ( v36 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v35);
  return v9;
}
