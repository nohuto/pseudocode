/*
 * XREFs of ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D1830
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C54CC (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1800D1B54 (-_Clear_and_reserve_geometric@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize(
        _QWORD *a1,
        char ***a2,
        __int64 a3,
        const char *a4)
{
  char **v5; // r13
  char **v6; // rsi
  char ***v7; // r12
  unsigned __int64 v8; // rbx
  char **v9; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // rdi
  char **v12; // rbx
  char **v13; // rsi
  char **i; // rdi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v5 = a2[1];
    v6 = *a2;
    v7 = (char ***)(a1 + 3);
    v8 = ((char *)v5 - (char *)*a2) >> 5;
    v9 = (char **)a1[3];
    v10 = (__int64)(a1[4] - (_QWORD)v9) >> 5;
    if ( v8 <= v10 )
    {
      v12 = &v9[4 * v8];
      while ( v6 != v5 )
      {
        std::wstring::operator=(v9, v6, a3);
        v9 += 4;
        v6 += 4;
      }
      v13 = (char **)a1[4];
      for ( i = v12; i != v13; i += 4 )
        std::wstring::~wstring(i);
    }
    else
    {
      if ( v8 > (__int64)(a1[5] - (_QWORD)v9) >> 5 )
      {
        std::vector<std::wstring>::_Clear_and_reserve_geometric(a1 + 3, ((char *)a2[1] - (char *)*a2) >> 5);
        v10 = 0LL;
        v9 = *v7;
      }
      v11 = (__int64)&v6[4 * v10];
      while ( v6 != (char **)v11 )
      {
        std::wstring::operator=(v9, v6, a3);
        v9 += 4;
        v6 += 4;
      }
      v12 = (char **)a1[4];
      while ( (char **)v11 != v5 )
      {
        std::wstring::wstring(v12, v11);
        v12 += 4;
        v11 += 32LL;
      }
    }
    a1[4] = v12;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackageinstall"
                                    "eventlistener.cpp",
                           a4);
  }
  return result;
}
