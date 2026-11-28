/*
 * XREFs of ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800C4E1C
 * Callers:
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800C4D70 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C618C (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800C6228 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800C6A68 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6EE0 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C70C4 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C875C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  LanguageFeaturesRegistrar *v2; // rcx
  const enum PayloadType (*v3)[1]; // rdx
  LanguageFeaturesRegistrar *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int *v10; // r9
  int v11; // xmm1_4
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  char *v19; // rax
  unsigned __int64 v20; // rdx
  const char *v21; // r9
  __int64 result; // rax
  __int128 v23; // [rsp+20h] [rbp-78h] BYREF
  __int64 v24; // [rsp+30h] [rbp-68h]
  _QWORD v25[3]; // [rsp+38h] [rbp-60h] BYREF
  int v26; // [rsp+50h] [rbp-48h] BYREF
  __int64 v27; // [rsp+58h] [rbp-40h] BYREF
  __int64 v28; // [rsp+60h] [rbp-38h]
  _QWORD *v29; // [rsp+68h] [rbp-30h]
  __int128 v30; // [rsp+70h] [rbp-28h]
  __int64 v31; // [rsp+80h] [rbp-18h]
  __int64 v32; // [rsp+88h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v2 = (LanguageFeaturesRegistrar *)operator new(0x28uLL);
    v4 = LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(v2, v3);
    v23 = 0LL;
    v24 = 0LL;
    std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>(&v26);
    v25[0] = this;
    v25[1] = &v23;
    v25[2] = &v26;
    LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___(v4, v25);
    LOBYTE(v5) = (_BYTE)v4;
    std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v23,
      *((_QWORD *)&v23 + 1),
      (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 5,
      v5);
    v7 = (__int64 *)((char *)this + 168);
    if ( (__int128 *)((char *)this + 168) != &v23 )
    {
      v8 = *v7;
      *v7 = v23;
      *(_QWORD *)&v23 = v8;
      v9 = *((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = *((_QWORD *)&v23 + 1);
      *((_QWORD *)&v23 + 1) = v9;
      v6 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = v24;
      v24 = v6;
    }
    v10 = (int *)((char *)this + 312);
    if ( (int *)((char *)this + 312) == &v26 )
    {
      v16 = *((_QWORD *)&v30 + 1);
      v14 = v29;
    }
    else
    {
      v11 = *v10;
      *v10 = v26;
      v26 = v11;
      v12 = *((_QWORD *)this + 40);
      *((_QWORD *)this + 40) = v27;
      v27 = v12;
      v13 = *((_QWORD *)this + 41);
      *((_QWORD *)this + 41) = v28;
      v28 = v13;
      v14 = (_QWORD *)*((_QWORD *)this + 42);
      *((_QWORD *)this + 42) = v29;
      v29 = v14;
      v15 = *((_QWORD *)this + 43);
      *((_QWORD *)this + 43) = v30;
      *(_QWORD *)&v30 = v15;
      v16 = *((_QWORD *)this + 44);
      *((_QWORD *)this + 44) = *((_QWORD *)&v30 + 1);
      *((_QWORD *)&v30 + 1) = v16;
      v17 = *((_QWORD *)this + 45);
      *((_QWORD *)this + 45) = v31;
      v31 = v17;
      v6 = *((_QWORD *)this + 46);
      *((_QWORD *)this + 46) = v32;
      v32 = v6;
    }
    if ( v14 )
    {
      v18 = (v16 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF8uLL;
      v19 = (char *)v14;
      if ( v18 >= 0x1000 )
      {
        v20 = v18 + 39;
        v14 = (_QWORD *)*(v14 - 1);
        if ( (unsigned __int64)(v19 - (char *)v14 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v6, v20);
          __debugbreak();
        }
      }
      operator delete(v14);
      v29 = 0LL;
      v30 = 0LL;
    }
    std::list<std::pair<std::wstring const,CbsLanguageFeature>>::~list<std::pair<std::wstring const,CbsLanguageFeature>>(&v27);
    std::vector<std::wstring>::_Tidy((__int64)&v23);
    if ( v4 )
    {
      LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(v4);
      operator delete(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           v21);
  }
  return result;
}
