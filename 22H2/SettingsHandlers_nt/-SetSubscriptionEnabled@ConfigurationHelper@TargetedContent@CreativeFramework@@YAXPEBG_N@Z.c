/*
 * XREFs of ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18011409C
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801156D0 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180118850 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  int v3; // edi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING, _QWORD); // rdi
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = (unsigned __int8)a2;
  v7 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
         0x4Du,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v7 = 0LL;
  v3 = RoActivateInstance(string, &v8);
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)&GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v4 = v8;
      v7 = v8;
      goto LABEL_9;
    }
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff,
           &v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v4 = v7;
LABEL_9:
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x180114223LL);
  }
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v4 + 64LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, L"LockScreen");
  v6 = v5(v4, string, v2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
