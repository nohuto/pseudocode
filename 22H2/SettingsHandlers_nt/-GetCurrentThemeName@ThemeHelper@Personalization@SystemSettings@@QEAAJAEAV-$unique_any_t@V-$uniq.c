/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801343FC
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801255D0 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180070638 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180071FE8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180125710 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180134370 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801345E0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *a1,
        void **a2)
{
  int CurrentThemeId; // ebx
  __int64 v4; // rdx
  int v6; // eax
  unsigned __int16 **v7; // r8
  __int64 v8; // rcx
  int CurrentTheme; // eax
  __int64 v10; // rax
  int v11; // eax
  const char *v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  struct ITheme *v15; // rcx
  struct ITheme *v16; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  void **v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-18h] BYREF
  char v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  SystemSettings::Personalization::ThemeHelper *v23; // [rsp+70h] [rbp+20h] BYREF
  int v24; // [rsp+80h] [rbp+30h] BYREF
  struct ITheme *v25; // [rsp+88h] [rbp+38h] BYREF

  v23 = a1;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(a1, &v24);
  if ( CurrentThemeId < 0 )
  {
    v4 = 221LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::Personalization::ThemeHelper **))(**((_QWORD **)&xmmword_18033F940
                                                                                             + 1)
                                                                                          + 104LL))(
         *((_QWORD *)&xmmword_18033F940 + 1),
         &v23);
  v8 = (unsigned int)v23;
  if ( v6 < 0 )
    v8 = 0xFFFFFFFFLL;
  LODWORD(v23) = v8;
  if ( v24 != (_DWORD)v8 )
  {
    v25 = 0LL;
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(
                     (SystemSettings::Personalization::ThemeHelper *)v8,
                     &v25);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      bstrString = 0LL;
      v10 = *(_QWORD *)v25;
      bstrString = 0LL;
      v11 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v10 + 24))(v25, &bstrString);
      CurrentThemeId = v11;
      if ( v11 >= 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          (char *)bstrString,
          0xFFFFFFFFFFFFFFFFuLL,
          v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a2,
          &pv);
        if ( pv )
          CoTaskMemFree(pv);
        if ( *a2 )
        {
          if ( bstrString )
            SysFreeString(bstrString);
          v16 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v16 + 16LL))(v16);
          }
          return 0LL;
        }
        CurrentThemeId = -2147024882;
        v13 = 2147942414LL;
        v14 = 234LL;
      }
      else
      {
        v13 = (unsigned int)v11;
        v14 = 232LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v13);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    v15 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return (unsigned int)CurrentThemeId;
  }
  v19 = a2;
  v20 = 0LL;
  v21 = 1;
  CurrentThemeId = SystemSettings::DataModel::GetResourceStringById(
                     (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomName",
                     &v20,
                     v7);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v19);
  if ( CurrentThemeId < 0 )
  {
    v4 = 225LL;
    goto LABEL_3;
  }
  return 0LL;
}
