/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800C186C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1558 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C1978 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v4; // di
  __int64 *v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rax
  char v9; // [rsp+28h] [rbp-41h]
  char v10; // [rsp+38h] [rbp-31h]
  __int128 v11; // [rsp+40h] [rbp-29h] BYREF
  __int128 v12; // [rsp+60h] [rbp-9h] BYREF
  __int128 v13; // [rsp+70h] [rbp+7h] BYREF
  __int128 v14; // [rsp+80h] [rbp+17h] BYREF
  int v15; // [rsp+90h] [rbp+27h] BYREF
  int v16; // [rsp+94h] [rbp+2Bh]

  v16 = HIDWORD(a1);
  v4 = 1;
  v15 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 196608;
    v4 = 0;
  }
  v5 = &qword_180390C60;
  v6 = &qword_180390C60;
  v12 = *a3;
  if ( (unsigned __int64)qword_180390C78 >= 8 )
  {
    v6 = (__int64 *)qword_180390C60;
    v5 = (__int64 *)qword_180390C60;
  }
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = qword_180390C70;
  v13 = v11;
  *(_QWORD *)&v11 = v5;
  v14 = v11;
  LOWORD(v16) = 3;
  v7 = std::wstring::wstring((__int64)&v11, a2);
  v10 = v4;
  v9 = 0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v7,
    &v15,
    &v14,
    &v13,
    v9,
    &v12,
    v10);
  return a1;
}
