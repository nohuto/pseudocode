/*
 * XREFs of ?ClearSpotlightToastFromActionCenter@@YAJXZ @ 0x18014D8B0
 * Callers:
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092FD0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SpotlightToastCleanedFromActionCenter@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x18014D570 (--$SpotlightToastCleanedFromActionCenter@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 ClearSpotlightToastFromActionCenter(void)
{
  int v0; // eax
  unsigned int v1; // edi
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rdi
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID); // rdi
  HSTRING_HEADER *v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v18 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v0 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v15,
         (__int64 *)&v18);
  v1 = v0;
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      176LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
      (const char *)(unsigned int)v0);
  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  if ( v18 )
  {
    v17 = 0LL;
    v3 = **v18;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    v4 = v3(v2, &GUID_7ab93c52_0e48_4750_ba9d_1a4113981847, &v17);
    v1 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        180LL,
        (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
        (const char *)(unsigned int)v4);
    v5 = v17;
    if ( v17 )
    {
      v16 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
      v7 = v6(v5, &v16);
      v1 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          184LL,
          (__int64)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp",
          (const char *)(unsigned int)v7);
      v9 = v16;
      if ( v16 )
      {
        v10 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v16 + 96LL);
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_1805D1D10,
                v8);
        v1 = v10(v9, v11[1].Reserved.Reserved1);
        v13 = v1;
        DesktopWallpaperTelemetry::SpotlightToastCleanedFromActionCenter<long &>((int *)&v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v1;
}
