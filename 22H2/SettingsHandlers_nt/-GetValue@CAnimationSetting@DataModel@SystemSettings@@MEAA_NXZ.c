/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180057A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18005AB00 (--$ActivateInstance@V-$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  bool v5; // bl
  _QWORD *v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings>>(
         string,
         &v9);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_9;
  }
  v8[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v9 + 96LL))(v9, v8);
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x1FD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    JUMPOUT(0x180057B9DLL);
  }
  *((_BYTE *)this + 232) = v8[0] != 0;
  v5 = *((_BYTE *)this + 232) != 0;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v6 + 16LL))(v6, *v6);
  }
  return v5;
}
