/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18021F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x1802201A8 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180221920 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _alloca_probe @ 0x18022BCD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1)
{
  HKEY *v2; // r14
  PCWSTR StringRawBuffer; // r15
  int *v4; // rsi
  int v5; // ebx
  wchar_t *v6; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Reserved1; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v23; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v24; // [rsp+80h] [rbp-80h] BYREF
  int v25[2048]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+20D8h] [rbp+1FD8h]

  v22 = 0LL;
  v2 = (HKEY *)(a1 + 56);
  if ( Common::RegistryKey::GetUInt64Value((Common::RegistryKey *)(a1 + 56), L"Version", &v22) < 0
    || v22 <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_39;
  }
  LODWORD(v19) = 0;
  memset_0(v25, 0, sizeof(v25));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v21 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v25,
              &v19) < 0 )
    goto LABEL_38;
  do
  {
    if ( !(_DWORD)v19 )
      break;
    v4 = v25;
    do
    {
      v5 = *(unsigned __int16 *)v4 - 65;
      if ( v5 > 11 )
        v5 = 11;
      v18 = (const WCHAR *)v4 + 1;
      v6 = wcschr((const wchar_t *)v4 + 1, 0x7Cu);
      if ( !v6 )
        break;
      *v6 = 0;
      v4 = (int *)(v6 + 1);
      v7 = v5 - 3;
      if ( !v7 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    &v18,
                    &Reserved1) >= 0 )
        {
          v15 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 11))(*((_QWORD *)a1 + 11), &v17);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2D1,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v15);
        }
        goto LABEL_33;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    &v18,
                    &Reserved1) >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DB,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v14);
        }
        goto LABEL_33;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    &v18,
                    &Reserved1) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 32LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2E5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v13);
        }
        goto LABEL_33;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    &v18,
                    &Reserved1) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 8LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2EF,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v12);
        }
        goto LABEL_33;
      }
      if ( v10 == 2 )
      {
        v17 = 0LL;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v18)[1].Reserved.Reserved1;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    &Reserved1,
                    &v18) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 16LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F9,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v11);
        }
LABEL_33:
        v16 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    while ( (unsigned int)(((char *)v4 - (char *)v25) >> 1) < (unsigned int)v19 );
    LODWORD(v19) = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v25,
                 &v19) >= 0 );
  v2 = (HKEY *)(a1 + 56);
LABEL_38:
  *((_QWORD *)a1 + 3) = v22;
LABEL_39:
  RegNotifyChangeKeyValue(*v2, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
