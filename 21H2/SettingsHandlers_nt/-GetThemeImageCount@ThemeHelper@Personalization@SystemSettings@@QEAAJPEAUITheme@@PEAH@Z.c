/*
 * XREFs of ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180135C40
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801243D0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801355C8 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180136620 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::Personalization::ThemeHelper *v6; // rcx
  SystemSettings::Personalization::ThemeHelper *v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  SystemSettings::Personalization::ThemeHelper *v11; // [rsp+30h] [rbp+10h] BYREF
  __int64 v12; // [rsp+38h] [rbp+18h] BYREF

  v11 = this;
  *a3 = 1;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 224LL))(a2, &v12) < 0 )
  {
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, SystemSettings::Personalization::ThemeHelper **))(*(_QWORD *)v12 + 88LL))(
         v12,
         &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a3 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeHelper *))(*(_QWORD *)v11 + 24LL))(v11);
    v7 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::ThemeHelper *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v4);
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::ThemeHelper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_8:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
