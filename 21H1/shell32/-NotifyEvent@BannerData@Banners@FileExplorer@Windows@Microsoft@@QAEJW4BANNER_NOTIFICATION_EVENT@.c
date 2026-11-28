/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x698DABA8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXW4BAN.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D07A30 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 *     ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69D0BCE0 (-OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c0833d2760b52b2b4bca6d712aa8f73c___ @ 0x699A631E (Windows--Internal--ComTaskPool--QueueTask__lambda_c0833d2760b52b2b4bca6d712aa8f73c___.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69D06733 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QAE@XZ @ 0x69D067F8 (--1BannerEvent@BannerTelemetry@@QAE@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z @ 0x69D07101 (-StartActivity@BannerEvent@BannerTelemetry@@QAEXPBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69D071C2 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??4BannerEvent@BannerTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69D09095 (--4BannerEvent@BannerTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B7A9 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NO.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(
        void *this,
        unsigned int a2,
        char a3)
{
  unsigned int v3; // esi
  void *v4; // ebx
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // esi
  unsigned int v8; // edi
  const unsigned __int16 *v9; // ebx
  bool v10; // cf
  void *v11; // eax
  int v12; // ecx
  void *v13; // esi
  int v15; // [esp-8h] [ebp-1A8h]
  unsigned int v16; // [esp-4h] [ebp-1A4h]
  unsigned int v17; // [esp+0h] [ebp-1A0h]
  const char *v18; // [esp+4h] [ebp-19Ch]
  int v19; // [esp+8h] [ebp-198h]
  _DWORD v20[2]; // [esp+10h] [ebp-190h] BYREF
  int v21[48]; // [esp+18h] [ebp-188h] BYREF
  int v22[49]; // [esp+D8h] [ebp-C8h] BYREF

  v3 = a2;
  v4 = this;
  v20[0] = this;
  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(1, a2);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)v4 + 35);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    v5,
    v5);
  v22[0] = (int)&BannerTelemetry::BannerEvent::`vftable';
  if ( a2 )
  {
    v7 = *(_DWORD *)v4;
    v8 = *((_DWORD *)v4 + 26);
    v9 = (const unsigned __int16 *)*((_DWORD *)v4 + 5);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v21,
      v6,
      v6);
    v16 = v7;
    v3 = a2;
    v21[0] = (int)&BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v21, v9, v8, a2, v16);
    BannerTelemetry::BannerEvent::operator=(v22, v21);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v21);
    v4 = (void *)v20[0];
  }
  v10 = *((_DWORD *)v4 + 33) != 0;
  v20[0] = v4;
  v15 = *((_DWORD *)v4 + 34);
  v20[1] = v3;
  v11 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_c0833d2760b52b2b4bca6d712aa8f73c___(
                  v6,
                  3 - v10,
                  v15,
                  v20);
  v13 = v11;
  if ( (int)v11 >= 0 )
  {
    if ( *(_DWORD *)v22[6] == 1 )
      wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)v22, v12);
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v11,
      v17,
      v18,
      v19);
  }
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v22);
  return v13;
}
