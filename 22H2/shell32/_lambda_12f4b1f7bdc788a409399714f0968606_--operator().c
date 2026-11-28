/*
 * XREFs of _lambda_12f4b1f7bdc788a409399714f0968606_::operator() @ 0x18013D388
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Do_call @ 0x1801415C0 (std--_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_--_Do_call.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014DB74 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDef.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802300E4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_12f4b1f7bdc788a409399714f0968606_::operator()(__int64 a1)
{
  HANDLE EventW; // rdi
  const char *v3; // r9
  unsigned int LastError; // ebx
  HANDLE v5; // rbx
  const char *v6; // r9
  HANDLE v7; // rax
  const char *v8; // r9
  signed int v9; // eax
  DWORD v10; // eax
  UINT v11; // r8d
  _BYTE v13[4]; // [rsp+20h] [rbp-50h] BYREF
  UINT uElapse; // [rsp+24h] [rbp-4Ch]
  unsigned int v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+2Ch] [rbp-44h] BYREF
  HANDLE v17; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v18; // [rsp+38h] [rbp-38h] BYREF
  HANDLE v19; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  EventW = CreateEventW(0LL, 1, 0, L"DesktopSpotlightOnboardCompletedEvent");
  v19 = EventW;
  if ( EventW != (HANDLE)-1LL )
  {
    v5 = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
    v18 = v5;
    if ( v5 == (HANDLE)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x967,
                    (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                    v6);
LABEL_23:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v18);
      goto LABEL_24;
    }
    v7 = CreateEventW(0LL, 1, 0, L"ShellExplorerDesktopReadyEvent");
    v17 = v7;
    if ( v7 == (HANDLE)-1LL )
    {
      v9 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x969,
             (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
             v8);
    }
    else
    {
      Handles[0] = EventW;
      Handles[1] = v5;
      Handles[2] = v7;
      v10 = WaitForMultipleObjects(3u, Handles, 1, 0xFFFFFFFF);
      LastError = 0;
      if ( !v10 )
      {
        if ( IsDesktopSpotlightEnabled() )
        {
          v15 = 0;
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                 L"EnabledByDefault",
                 &v15) >= 0
            && v15 == 1 )
          {
            v16 = 0;
            if ( SHRegGetDWORD(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                   L"OnboardingComplete",
                   &v16) == -2147024894 )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetCachedVariantState(
                &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetImpl'::`2'::impl,
                v13);
              v11 = 2000;
              if ( uElapse - 1 <= 0x1D4BE )
                v11 = uElapse;
              SetTimer(*(HWND *)(*(_QWORD *)a1 + 8LL), 4uLL, v11, 0LL);
            }
          }
        }
        goto LABEL_22;
      }
      if ( v10 == 128 || v10 == 258 )
      {
        LastError = -2147467260;
        goto LABEL_22;
      }
      if ( v10 != -1 )
      {
LABEL_22:
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v17);
        goto LABEL_23;
      }
      v9 = GetLastError();
      if ( v9 > 0 )
      {
        LastError = (unsigned __int16)v9 | 0x80070000;
        goto LABEL_22;
      }
    }
    LastError = v9;
    goto LABEL_22;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x965,
                (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                v3);
LABEL_24:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v19);
  return LastError;
}
