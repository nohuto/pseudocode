/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C50B8
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1C40 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  char v5; // si
  unsigned __int64 v6; // r8
  char **v7; // rdx
  char *v8; // rcx
  char *v10[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-20h]
  unsigned __int64 v12; // [rsp+40h] [rbp-18h]

  v3 = *((_QWORD *)&xmmword_18033E5E0 + 1);
  v4 = xmmword_18033E5E0;
  v5 = 0;
  while ( v4 != v3 )
  {
    std::wstring::wstring(v10, v4);
    v6 = *(_QWORD *)(a2 + 16);
    if ( v6 >= v11 )
      v6 = v11;
    v7 = v10;
    if ( v12 >= 8 )
      v7 = (char **)v10[0];
    v8 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v8 = *(char **)a2;
    if ( !(unsigned int)_o__wcsnicmp(v8, v7, v6) )
    {
      std::wstring::~wstring(v10);
      v5 = 1;
      break;
    }
    std::wstring::~wstring(v10);
    v4 += 32LL;
  }
  std::wstring::~wstring((char **)a2);
  return v5;
}
