/*
 * XREFs of ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54 (--$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMiracastB.c)
 */

void __thiscall CMiracastBannerExperienceManager::_ResizePopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v3; // esi
  int v4; // ecx
  int v5; // ebx
  int v6; // esi
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // esi
  int v11; // edx
  _BYTE *v12; // eax
  bool v13; // zf
  int *v14; // eax
  CMiracastBannerExperienceManager *v15; // esi
  CMiracastBannerExperienceManager **v16; // ecx
  CMiracastBannerExperienceManager **v17; // eax
  int *v18; // eax
  int v19; // [esp-4h] [ebp-24h]
  int v20; // [esp-4h] [ebp-24h]
  char v21; // [esp+13h] [ebp-Dh] BYREF
  int v22; // [esp+14h] [ebp-Ch] BYREF
  CMiracastBannerExperienceManager *v23; // [esp+18h] [ebp-8h] BYREF
  CMiracastBannerExperienceManager *v24; // [esp+1Ch] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 62);
  v4 = *((_DWORD *)this + 37);
  v5 = *((_DWORD *)this + 44);
  if ( a2 <= v3 - v4 )
  {
    v6 = *((_DWORD *)this + 64);
    if ( a2 + v4 - v5 >= v6 )
      v3 = v4 + a2;
    else
      v3 = v5 + v6;
  }
  v7 = *((_DWORD *)this + 47);
  *((_DWORD *)this + 45) = *((_DWORD *)this + 45);
  *((_DWORD *)this + 46) = v3;
  *((_DWORD *)this + 47) = v7;
  v8 = *((_DWORD *)this + 53);
  v9 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 52) = v3 - *((_DWORD *)this + 59);
  *((_DWORD *)this + 53) = v8;
  *((_DWORD *)this + 54) = v3;
  v10 = v3 - v5;
  *((_DWORD *)this + 55) = v9;
  v11 = *((_DWORD *)this + 65);
  *((_DWORD *)this + 61) = *((_DWORD *)this + 61);
  v12 = (char *)this + 147;
  v13 = *((_BYTE *)this + 147) == 0;
  *((_DWORD *)this + 60) = v10;
  if ( v13 )
  {
    if ( v10 > v11 )
      return;
    *v12 = 1;
    v21 = 1;
    v18 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v22, &v21, (char *)this + 147);
    v15 = (CMiracastBannerExperienceManager *)*v18;
    *v18 = 0;
    if ( v22 )
    {
      v20 = v22;
      v22 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v20);
    }
    v23 = v15;
    v16 = &v24;
    v24 = this;
    v17 = &v23;
  }
  else
  {
    if ( v10 <= v11 )
      return;
    v21 = 1;
    *v12 = 0;
    v14 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v22, &v21, (char *)this + 147);
    v15 = (CMiracastBannerExperienceManager *)*v14;
    *v14 = 0;
    if ( v22 )
    {
      v19 = v22;
      v22 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v19);
    }
    v24 = v15;
    v16 = &v23;
    v23 = this;
    v17 = &v24;
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
    (int)this + 64,
    (int)v16,
    (int)v17);
  if ( v15 )
    (*(void (__thiscall **)(_DWORD, CMiracastBannerExperienceManager *))(*(_DWORD *)v15 + 8))(
      *(_DWORD *)(*(_DWORD *)v15 + 8),
      v15);
}
