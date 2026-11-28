/*
 * XREFs of ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011EF58
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011E980 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F1D08 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F4DCC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC154 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18011AC54 (-StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowDuration::_GetValue_Value(
        SystemSettings::Personalization::CSlideshowDuration *this,
        struct IInspectable **a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // r8d
  struct IInspectable **v5; // r8
  int v6; // eax
  unsigned int v7; // ecx
  _BYTE *v8; // rdx
  __int64 v9; // rdi
  int ResourceStringValue; // eax
  unsigned int v11; // ebx
  const struct _tlgProvider_t *v12; // r9
  const WCHAR *pcbData; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+78h] [rbp-90h]
  int *v18; // [rsp+80h] [rbp-88h]
  int *v19; // [rsp+88h] [rbp-80h]
  int v20; // [rsp+90h] [rbp-78h] BYREF
  char v21; // [rsp+94h] [rbp-74h]
  int v22; // [rsp+B8h] [rbp-50h] BYREF
  const char *v23; // [rsp+C0h] [rbp-48h]
  __int64 v24; // [rsp+C8h] [rbp-40h]
  char v25; // [rsp+D0h] [rbp-38h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  _BYTE v27[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v28; // [rsp+170h] [rbp+68h]
  __int128 v29; // [rsp+178h] [rbp+70h]
  __int64 v30; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16[1] = 0LL;
  v16[2] = v16;
  v16[3] = 0LL;
  LODWORD(v17) = 0;
  v18 = &v22;
  v19 = &v20;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v22 = 0;
  v23 = "SlideshowDuration_GetValue_Value";
  v24 = 0LL;
  v26 = 1LL;
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v29 = 0LL;
  v30 = 0LL;
  v16[0] = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::StartActivity((PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *)v16);
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             L"SlideshowDuration",
             0x10u,
             0LL,
             &pvData,
             (LPDWORD)&pcbData);
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  v5 = (struct IInspectable **)(v4 >> 31);
  v6 = -1;
  v7 = 0;
  v8 = &unk_18027533C;
  while ( !(_BYTE)v5 )
  {
    if ( *((_DWORD *)v8 - 1) == (_DWORD)pvData )
      goto LABEL_6;
LABEL_12:
    ++v7;
    v8 += 16;
    if ( v7 >= 4 )
      goto LABEL_7;
  }
  if ( !*v8 )
    goto LABEL_12;
LABEL_6:
  v6 = v7;
LABEL_7:
  if ( v6 == -1 )
    v6 = 0;
  v9 = 2LL * v6;
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          *(&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + 2 * v6),
                          (const unsigned __int16 *)a2,
                          v5);
  v11 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    v12 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v12 > 5u
      && (*((_QWORD *)v12 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v12 + 3) & 0x200000000000LL) == *((_QWORD *)v12 + 3) )
    {
      pcbData = (const WCHAR *)*((_QWORD *)&SystemSettings::Personalization::CSlideshowDuration::_sc_rgridpDURATIONS + v9);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v12,
        (unsigned __int8 *)dword_1802F6B4A,
        (const GUID *)(v19 + 2),
        (__int64)v12,
        &pcbData);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v16,
      0);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  v16[0] = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return v11;
}
