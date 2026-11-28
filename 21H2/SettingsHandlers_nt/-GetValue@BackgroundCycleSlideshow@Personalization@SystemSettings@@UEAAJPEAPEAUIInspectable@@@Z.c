/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FA400
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F2AE8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800F4BD4 (-StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  int v3; // eax
  int PVStatics; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // edx
  int *v8; // r9
  unsigned int v9; // r8d
  unsigned int v10; // eax
  int v11; // r11d
  __int64 v12; // rbx
  __int64 v13; // rsi
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  const struct _tlgProvider_t *v18; // r9
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  int *v27; // [rsp+88h] [rbp-78h]
  int *v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h] BYREF
  char v30; // [rsp+9Ch] [rbp-64h]
  int v31; // [rsp+C0h] [rbp-40h] BYREF
  const char *v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  char v34; // [rsp+D8h] [rbp-28h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  _BYTE v36[144]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v37; // [rsp+178h] [rbp+78h]
  __int128 v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+190h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v25[1] = 0LL;
  v25[2] = v25;
  v25[3] = 0LL;
  v26 = 0;
  v27 = &v31;
  v28 = &v29;
  v29 = 0;
  v30 = 0;
  v34 = 0;
  v31 = 0;
  v32 = "BackgroundCycleSlideshowGetValue";
  v33 = 0LL;
  v35 = 1LL;
  v37 = 0LL;
  memset_0(v36, 0, sizeof(v36));
  v38 = 0LL;
  v39 = 0LL;
  v25[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v25);
  *a2 = 0LL;
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  PVStatics = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 966LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v5);
    goto LABEL_26;
  }
  v20 = 0;
  PVStatics = -2147467259;
  if ( !ppv
    || (PVStatics = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, unsigned int *))(*(_QWORD *)ppv + 120LL))(
                      ppv,
                      v23,
                      &v20),
        PVStatics < 0) )
  {
    v5 = (unsigned int)PVStatics;
    v6 = 970LL;
    goto LABEL_25;
  }
  v7 = 0;
  v8 = &dword_1802B7928;
  v9 = 60000;
  do
  {
    v10 = v9;
    v9 = *++v8;
    v11 = v7 + 1;
    if ( v20 - v10 >= *v8 - v20 )
      ++v7;
    v12 = v7;
    if ( v20 <= v9 )
      break;
    v7 = v11;
  }
  while ( v11 < 5 );
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = v12;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_1803364E8[v12],
                         &string,
                         v14);
  PVStatics = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        string,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics >= 0 )
    {
      v18 = PersonalizeSettingsLogging::Provider();
      if ( *(_DWORD *)v18 > 5u
        && (*((_QWORD *)v18 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v18 + 3) & 0x200000000000LL) == *((_QWORD *)v18 + 3) )
      {
        v24 = (__int64)off_1803364E8[v13];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v18,
          (unsigned __int8 *)dword_1802F3947,
          (const GUID *)(v28 + 2),
          (__int64)v18,
          (const WCHAR **)&v24);
      }
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v25,
        0LL);
      PVStatics = 0;
      goto LABEL_23;
    }
    v16 = (unsigned int)PVStatics;
    v17 = 998LL;
  }
  else
  {
    v16 = (unsigned int)ResourceStringById;
    v17 = 997LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v16);
LABEL_23:
  WindowsDeleteString(string);
LABEL_26:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v25[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v25);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
  return (unsigned int)PVStatics;
}
