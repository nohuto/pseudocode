/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F9910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C172C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1800F41B4 (-StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F4DCC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC154 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x1800FE134 (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012AE84 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v3; // eax
  int v4; // edi
  int v5; // r14d
  SystemSettings::DataModel **v6; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  const WCHAR *v9; // rax
  int v10; // esi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h]
  int *v20; // [rsp+80h] [rbp-88h]
  int *v21; // [rsp+88h] [rbp-80h]
  int v22; // [rsp+90h] [rbp-78h] BYREF
  char v23; // [rsp+94h] [rbp-74h]
  int v24; // [rsp+B8h] [rbp-50h] BYREF
  const char *v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C8h] [rbp-40h]
  char v27; // [rsp+D0h] [rbp-38h]
  __int64 v28; // [rsp+D8h] [rbp-30h]
  char v29[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v30; // [rsp+170h] [rbp+68h]
  __int128 v31; // [rsp+178h] [rbp+70h]
  __int64 v32; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v18[1] = 0LL;
  v18[2] = v18;
  v18[3] = 0LL;
  LODWORD(v19) = 0;
  v20 = &v24;
  v21 = &v22;
  v22 = 0;
  v23 = 0;
  v27 = 0;
  v24 = 0;
  v25 = "BackgroundCycleSlideshowSetValue";
  v26 = 0LL;
  v28 = 1LL;
  v30 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v31 = 0LL;
  v32 = 0LL;
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v18,
    StringRawBuffer);
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    v6 = (SystemSettings::DataModel **)off_180334518;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, &string, v7);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v11 = (unsigned int)ResourceStringById;
        v12 = 1021LL;
        goto LABEL_17;
      }
      v9 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(string);
      ++v5;
      if ( (__int64)++v6 >= (__int64)off_180334548 )
        goto LABEL_13;
    }
    v16 = 0;
    v4 = -2147467259;
    v10 = -2147467259;
    if ( !ppv
      || (v10 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, int *))(*(_QWORD *)ppv + 120LL))(ppv, v17, &v16),
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x404,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v10);
      v4 = v10;
      goto LABEL_18;
    }
    if ( ppv )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 112LL))(
             ppv,
             v17[0],
             (unsigned int)dword_1802B6578[v5]);
      if ( v4 >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>(
          v18,
          &dword_1802B6578[v5]);
        WindowsDeleteString(string);
LABEL_13:
        byte_18033F240 = 1;
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v18,
          0LL);
        v4 = 0;
        goto LABEL_19;
      }
    }
    v11 = (unsigned int)v4;
    v12 = 1029LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v11);
LABEL_18:
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_19:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return (unsigned int)v4;
}
