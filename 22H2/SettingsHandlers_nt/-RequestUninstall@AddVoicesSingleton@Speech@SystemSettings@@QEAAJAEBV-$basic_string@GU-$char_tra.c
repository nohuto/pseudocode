/*
 * XREFs of ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C4AD4
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D1E80 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C4C00 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ??$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x1800C670C (--$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v10; // [rsp+30h] [rbp-28h]
  _QWORD *v11; // [rsp+38h] [rbp-20h]
  _QWORD *v12; // [rsp+40h] [rbp-18h]
  __int128 *v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int128 *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = &v9;
  v9 = 0LL;
  v10 = 0LL;
  try
  {
    v4 = operator new(0x20uLL);
    *(_QWORD *)&v9 = v4;
    *((_QWORD *)&v9 + 1) = v4;
    v3 = v4 + 4;
    v10 = v4 + 4;
    v15 = &v9;
    v5 = 1LL;
    v11 = v4;
    v12 = v4;
    v13 = &v9;
    while ( v5 )
    {
      std::wstring::wstring(v4, a2);
      v4 += 4;
      v12 = v4;
      --v5;
    }
    *((_QWORD *)&v9 + 1) = v4;
    v15 = &v9;
    v6 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(v3, &v9);
    LODWORD(v15) = v6;
    VoiceDownloadTelemetry::VoiceUninstallRequestStatus<long &,unsigned short const (&)[1]>(&v15);
    if ( v6 >= 0 || v6 == -2146498523 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v6);
    std::vector<std::wstring>::_Tidy((__int64)&v9);
    if ( v6 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v6);
      result = (unsigned int)v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDA,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                     v7);
    return (unsigned int)v15;
  }
  return result;
}
