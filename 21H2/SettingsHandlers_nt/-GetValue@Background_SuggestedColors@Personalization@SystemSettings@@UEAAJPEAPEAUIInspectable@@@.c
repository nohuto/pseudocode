/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FB870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C250C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800F5A84 (-StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x1800FF04C (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012BC64 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  __int64 v5; // rdx
  bool v6; // cf
  int v7; // eax
  int PVStatics; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // esi
  int *v12; // rdx
  int v14; // [rsp+28h] [rbp-E0h] BYREF
  int v15; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  int *v20; // [rsp+70h] [rbp-98h]
  int *v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+80h] [rbp-88h] BYREF
  char v23; // [rsp+84h] [rbp-84h]
  int v24; // [rsp+A8h] [rbp-60h] BYREF
  const char *v25; // [rsp+B0h] [rbp-58h]
  __int64 v26; // [rsp+B8h] [rbp-50h]
  char v27; // [rsp+C0h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp-40h]
  _BYTE v29[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v30; // [rsp+160h] [rbp+58h]
  __int128 v31; // [rsp+168h] [rbp+60h]
  __int64 v32; // [rsp+178h] [rbp+70h]
  _DWORD v33[24]; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v18[0] = &wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v3 = 0;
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
  v25 = "BackgroundColorGetValue";
  v26 = 0LL;
  v28 = 1LL;
  v30 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v31 = 0LL;
  v32 = 0LL;
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v18);
  LODWORD(v16) = 24;
  v4 = 0;
  v5 = 0LL;
  v6 = 1;
  do
  {
    if ( !v6 )
      break;
    v33[v5] = *(_DWORD *)((char *)&unk_1802E95A0 + v5 * 4);
    ++v4;
    ++v5;
    v6 = (unsigned int)v4 < 0x18;
  }
  while ( v4 < 24 );
  ppv[0] = 0LL;
  v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  PVStatics = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 1377LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v9);
    v3 = PVStatics;
    goto LABEL_32;
  }
  PVStatics = -2147467259;
  if ( !ppv[0]
    || (PVStatics = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 72LL))(ppv[0], &v15), PVStatics < 0) )
  {
    v10 = 1378LL;
    goto LABEL_30;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      0LL,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v10 = 1380LL;
LABEL_30:
    v9 = (unsigned int)PVStatics;
    goto LABEL_31;
  }
  v14 = 0;
  v11 = 0;
  while ( v33[v11] != v15 )
  {
    v14 = ++v11;
    if ( v11 >= 24 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          24LL,
                          a2),
            PVStatics < 0) )
      {
        *a2 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v10 = 1395LL;
        goto LABEL_30;
      }
      v12 = (int *)&v16;
      goto LABEL_28;
    }
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      (unsigned int)v11,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v10 = 1386LL;
    goto LABEL_30;
  }
  v12 = &v14;
LABEL_28:
  PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>(v18, v12);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v18,
    0LL);
LABEL_32:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return v3;
}
