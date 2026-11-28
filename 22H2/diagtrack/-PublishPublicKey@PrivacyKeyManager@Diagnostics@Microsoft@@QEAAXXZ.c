/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1558
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C1200 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061380 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C178C (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800C186C (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180175FD8 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  bool v1; // bl
  _QWORD *v2; // rax
  __int64 v3; // rcx
  bool v4; // bl
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v9[2]; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v10[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v11[320]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)&v7 = L"cert";
  *((_QWORD *)&v7 + 1) = 4LL;
  std::wstring::wstring((char **)&v8, word_1802F2BE8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v11, &v8, &v7);
  std::wstring::_Tidy_deallocate((char **)&v8);
  v1 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v11, &v8) + 2) != 0LL;
  std::wstring::_Tidy_deallocate((char **)&v8);
  if ( v1 )
  {
    v2 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v11, v10);
    v3 = v2[2];
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    *(_QWORD *)&v7 = v2;
    *((_QWORD *)&v7 + 1) = v3;
    v9[0] = *(_OWORD *)&off_1802E50D0;
    v8 = *(_OWORD *)&off_1802E5100;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v7, &v8, v9);
    std::wstring::_Tidy_deallocate((char **)v10);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
  *(_QWORD *)&v7 = L"wer_cert";
  *((_QWORD *)&v7 + 1) = 8LL;
  v8 = v7;
  std::wstring::wstring((char **)v9, word_1802F2BE8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v11, v9, &v8);
  std::wstring::_Tidy_deallocate((char **)v9);
  v4 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v11, v10) + 2) != 0LL;
  std::wstring::_Tidy_deallocate((char **)v10);
  if ( v4 )
  {
    v5 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v11, v10);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v7 = v5;
    *((_QWORD *)&v7 + 1) = v6;
    v8 = *(_OWORD *)&off_1802E50E0;
    v9[0] = *(_OWORD *)&off_1802E5100;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v7, v9, &v8);
    std::wstring::_Tidy_deallocate((char **)v10);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
}
