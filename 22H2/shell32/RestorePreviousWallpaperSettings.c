/*
 * XREFs of RestorePreviousWallpaperSettings @ 0x18013EE04
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 RestorePreviousWallpaperSettings()
{
  LSTATUS String; // edi
  HRESULT v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  String = SHRegGetStringEx(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             L"BackgroundHistoryPath0",
             2u,
             v7,
             0x104u);
  if ( String >= 0 )
  {
    ppv = 0LL;
    v1 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 110LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v1);
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&ppv);
      return v2;
    }
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"PrevWallpaperPosition",
           &v6) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, v6);
      v2 = v1;
      if ( v1 < 0 )
      {
        v3 = 114LL;
        goto LABEL_11;
      }
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v7);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 116LL;
      goto LABEL_11;
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 184LL))(ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 119LL;
      goto LABEL_11;
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&ppv);
  }
  return (unsigned int)String;
}
