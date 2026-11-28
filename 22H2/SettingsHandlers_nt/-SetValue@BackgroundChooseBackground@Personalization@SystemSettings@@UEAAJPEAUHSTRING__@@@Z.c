/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F1D08 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1800F24A4 (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F4DCC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800F5174 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1800F7888 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC154 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x1800FDD30 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x180128C1C (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012A524 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x18012A8A4 (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned __int64 i; // r14
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // edi
  const WCHAR *v10; // rax
  enum BackgroundType *v11; // rdx
  _DWORD *v12; // rcx
  unsigned int v13; // edx
  const struct _tlgProvider_t *v14; // r9
  int updated; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING *p_string; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  int *v23; // [rsp+68h] [rbp-98h]
  int *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h] BYREF
  char v26; // [rsp+7Ch] [rbp-84h]
  int v27; // [rsp+A0h] [rbp-60h] BYREF
  const char *v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  char v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  _BYTE v32[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+158h] [rbp+58h]
  __int128 v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v4 = 0;
  v21[1] = 0LL;
  v21[2] = v21;
  v21[3] = 0LL;
  v22 = 0;
  v23 = &v27;
  v24 = &v25;
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v27 = 0;
  v28 = "BackgroundChooseBackgroundSetValue";
  v29 = 0LL;
  v31 = 1LL;
  v33 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v34 = 0LL;
  v35 = 0LL;
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v21,
    StringRawBuffer);
  v5 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_180334548[i],
                           &string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_21;
    }
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v5 = i;
    WindowsDeleteString(string);
  }
  v12 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( v12 )
  {
    if ( *v12 )
    {
      SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
        (SystemSettings::Personalization *)&string,
        v11);
      if ( (unsigned int)string <= 3 )
        ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
          &off_180334548[v5],
          &off_180334548[(int)string]);
    }
  }
  v14 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v14 > 5u
    && (*((_QWORD *)v14 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v14 + 3) & 0x200000000000LL) == *((_QWORD *)v14 + 3) )
  {
    string = (HSTRING)off_180334548[v5];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v14,
      (unsigned __int8 *)dword_1802F23FD,
      (const GUID *)(v24 + 2),
      (__int64)v14,
      (const WCHAR **)&string);
  }
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v5, v13);
  v9 = updated;
  if ( updated >= 0 )
  {
    v9 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(this, v5);
    byte_18033F240 = 1;
    LODWORD(string) = 0;
    p_string = &string;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
      &SystemSettings::Personalization::g_BackgroundSingleton,
      &p_string);
    if ( v9 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v21,
        0LL);
      goto LABEL_22;
    }
    v16 = (unsigned int)v9;
    v17 = 318LL;
  }
  else
  {
    v16 = (unsigned int)updated;
    v17 = 312LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v16);
LABEL_21:
  v4 = v9;
LABEL_22:
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return v4;
}
