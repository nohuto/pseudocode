/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C46EC
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C4680 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800314B0 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbs.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C43EC (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800C5BA0 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C6ABC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D0A50 (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801DFF88 (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  const char *v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  int v14; // edi
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int128 v22; // [rsp+38h] [rbp-50h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  _QWORD *v25; // [rsp+90h] [rbp+8h]
  __int64 v26; // [rsp+90h] [rbp+8h]
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+20h] BYREF

  if ( qword_18033E698 && *(_BYTE *)(qword_18033E698 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  v22 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  v5 = *(_QWORD **)a2;
  v6 = *(_QWORD **)(a2 + 8);
  v7 = 0LL;
  try
  {
    while ( v5 != v6 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::find(
        &qword_18033E658,
        &v28,
        v5);
      v9 = v28;
      if ( v28 == qword_18033E660 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL);
        std::vector<CbsLanguageFeature>::_Tidy(&v22);
        return 2147942487LL;
      }
      if ( !(unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v8, v5) )
      {
        if ( v4 == v7 )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(&v22, v7, v9 + 48);
          v4 = v23;
          v7 = *((_QWORD *)&v22 + 1);
        }
        else
        {
          v11 = *(_QWORD *)(v9 + 48);
          *(_QWORD *)v7 = v11;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          std::wstring::wstring((_QWORD *)(v7 + 8), v9 + 56);
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v9 + 88);
          v7 += 48LL;
          *((_QWORD *)&v22 + 1) = v7;
        }
      }
      v5 += 4;
    }
    if ( (v7 - (__int64)v22) / 48 )
    {
      v25 = 0LL;
      v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( !v12 )
      {
        v14 = -2147024882;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)(unsigned int)v14);
        if ( v25 )
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v25 + 16LL))(v25, *v25);
        std::vector<CbsLanguageFeature>::_Tidy(&v22);
        return (unsigned int)v14;
      }
      v12[3] = 1;
      *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICbsUIHandler>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v13 = &SystemSettings::Speech::VoicePackageInstallEventListener::`vftable';
      *((_BYTE *)v13 + 16) = 1;
      v13[5] = 0;
      *((_QWORD *)v13 + 3) = 0LL;
      *((_QWORD *)v13 + 4) = 0LL;
      *((_QWORD *)v13 + 5) = 0LL;
      v14 = SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize(v13, a2);
      v15 = *(_QWORD *)v13;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(_DWORD *))(v15 + 8))(v13);
        v25 = v13;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
        v14 = 0;
      }
      else
      {
        (*(void (__fastcall **)(_DWORD *))(v15 + 16))(v13);
      }
      if ( v14 < 0 )
        goto LABEL_24;
      v27 = 0LL;
      v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v25)(
              v25,
              &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
              &v27);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)(unsigned int)v16);
        v18 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( v25 )
          (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
        std::vector<CbsLanguageFeature>::_Tidy(&v22);
        return v17;
      }
      RequestFeaturesInstallation_Asynchronous(&v22, v27);
      v19 = (__int64)v25;
      v20 = qword_18033E698;
      v26 = qword_18033E698;
      qword_18033E698 = v19;
      v21 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v20 = v26;
      }
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    std::vector<CbsLanguageFeature>::_Tidy(&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                           v10);
  }
  return result;
}
