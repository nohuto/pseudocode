/*
 * XREFs of ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800BD0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800BDEC8 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  HRESULT UserAcceptedPrivacyPolicy; // ebx
  LPVOID v3; // rbx
  PWSTR v4; // rax
  bool *v5; // r9
  LPVOID v6; // rcx
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h]
  SpeechPlatform::Settings *v10; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  UserAcceptedPrivacyPolicy = CoCreateInstance(
                                &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
                                0LL,
                                1u,
                                &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
                                &ppv);
  pv = 0LL;
  v10 = 0LL;
  if ( UserAcceptedPrivacyPolicy >= 0 )
  {
    v3 = ppv;
    v4 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    UserAcceptedPrivacyPolicy = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const WCHAR *))(*(_QWORD *)v3 + 24LL))(
                                  v3,
                                  -2147483647LL,
                                  v4 + 1,
                                  L"AcceptedPrivacyPolicy");
    if ( UserAcceptedPrivacyPolicy >= 0 )
      UserAcceptedPrivacyPolicy = SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
                                    v10,
                                    (HKEY)pv,
                                    (const unsigned __int16 *)this + 84,
                                    v5,
                                    (bool *)&v10);
  }
  CoTaskMemFree(pv);
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UserAcceptedPrivacyPolicy;
}
