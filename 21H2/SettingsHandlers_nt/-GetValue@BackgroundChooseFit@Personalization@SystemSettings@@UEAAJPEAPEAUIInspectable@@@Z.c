/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F90A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F2AE8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800F40E4 (-StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  int v3; // eax
  int PVStatics; // edi
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // ebx
  _DWORD *v8; // rax
  __int64 v9; // r14
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  HSTRING v12; // rbx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  const struct _tlgProvider_t *v15; // r9
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  int *v22; // [rsp+80h] [rbp-88h]
  int *v23; // [rsp+88h] [rbp-80h]
  int v24; // [rsp+90h] [rbp-78h] BYREF
  char v25; // [rsp+94h] [rbp-74h]
  int v26; // [rsp+B8h] [rbp-50h] BYREF
  const char *v27; // [rsp+C0h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp-40h]
  char v29; // [rsp+D0h] [rbp-38h]
  __int64 v30; // [rsp+D8h] [rbp-30h]
  _BYTE v31[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v32; // [rsp+170h] [rbp+68h]
  __int128 v33; // [rsp+178h] [rbp+70h]
  __int64 v34; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v20[1] = 0LL;
  v20[2] = v20;
  v20[3] = 0LL;
  LODWORD(v21) = 0;
  v22 = &v26;
  v23 = &v24;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "BackgroundChooseFitGetValue";
  v28 = 0LL;
  v30 = 1LL;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 0LL;
  v34 = 0LL;
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)v20);
  *a2 = 0LL;
  ppv[0] = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  PVStatics = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 701LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v5);
    goto LABEL_25;
  }
  LODWORD(v17) = 3;
  PVStatics = -2147467259;
  if ( !ppv[0]
    || (PVStatics = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 88LL))(ppv[0], &v17),
        PVStatics < 0) )
  {
    v5 = (unsigned int)PVStatics;
    v6 = 704LL;
    goto LABEL_24;
  }
  v7 = 0;
  v8 = &unk_1802B7960;
  while ( (_DWORD)v17 != *v8 )
  {
    ++v7;
    if ( (__int64)++v8 >= (__int64)&GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c )
      goto LABEL_22;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v7;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_180336538[v7],
                         &string,
                         v10);
  PVStatics = ResourceStringById;
  v12 = string;
  if ( ResourceStringById < 0 )
  {
    v13 = (unsigned int)ResourceStringById;
    v14 = 711LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v13);
    WindowsDeleteString(v12);
    goto LABEL_25;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v12,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v13 = (unsigned int)PVStatics;
    v14 = 712LL;
    goto LABEL_16;
  }
  v15 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v15 > 5u
    && (*((_QWORD *)v15 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v15 + 3) & 0x200000000000LL) == *((_QWORD *)v15 + 3) )
  {
    string = (HSTRING)off_180336538[v9];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v15,
      (unsigned __int8 *)dword_1802F389D,
      (const GUID *)(v23 + 2),
      (__int64)v15,
      (const WCHAR **)&string);
  }
  WindowsDeleteString(v12);
LABEL_22:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    0LL);
  PVStatics = 0;
LABEL_25:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return (unsigned int)PVStatics;
}
