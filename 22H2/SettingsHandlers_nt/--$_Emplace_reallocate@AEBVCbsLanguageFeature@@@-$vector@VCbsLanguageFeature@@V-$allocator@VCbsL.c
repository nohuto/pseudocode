/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C6ABC
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C46EC (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C4C00 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800CC0F8 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800C75A8 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  size_t v11; // rax
  size_t v12; // rcx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  __int64 v18; // r13
  char *v19; // r15
  __int64 v20; // rcx
  char *v21; // r9
  char *v22; // rcx
  _QWORD *v23; // r8
  char *v24; // rdx
  _QWORD *v25; // r8
  char *v26; // rdx
  char *v27; // rcx
  __int64 v28; // rsi
  char *v29; // r8
  __int64 v30; // rcx
  __int64 result; // rax
  __int64 v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-58h]
  __int64 *v34; // [rsp+80h] [rbp+8h]
  _QWORD *v35; // [rsp+90h] [rbp+18h]

  v35 = a3;
  v5 = (a2 - *a1) / 48;
  v6 = (a1[1] - *a1) / 48;
  if ( v6 == 0x555555555555555LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v33 = v6 + 1;
  v8 = (a1[2] - *a1) / 48;
  v9 = v8 >> 1;
  if ( v8 <= 0x555555555555555LL - (v8 >> 1) )
  {
    v10 = v8 + v9;
    if ( v8 + v9 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 48 * v10;
  if ( v10 > 0x555555555555555LL )
    v11 = -1LL;
  if ( v11 >= 0x1000 )
  {
    v12 = v11 + 39;
    if ( v11 + 39 < v11 )
      v12 = -1LL;
    v13 = operator new(v12);
    if ( v13 )
    {
      v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v16 - 1) = v13;
      goto LABEL_13;
    }
    v11 = _o__invalid_parameter_noinfo_noreturn(v15, v14);
    __debugbreak();
  }
  if ( !v11 )
  {
    v16 = 0LL;
    goto LABEL_18;
  }
  v17 = operator new(v11);
  v16 = v17;
LABEL_13:
  a3 = v35;
LABEL_18:
  v18 = 48 * v5;
  v19 = (char *)&v16[6 * v5];
  try
  {
    v20 = *a3;
    *(_QWORD *)v19 = *a3;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      a3 = v35;
    }
    std::wstring::wstring((_QWORD *)v19 + 1, (__int64)(a3 + 1));
    *((_DWORD *)v19 + 10) = *((_DWORD *)v35 + 10);
    v34 = (__int64 *)v19;
    v21 = a1[1];
    v22 = *a1;
    if ( a2 == v21 )
    {
      if ( v22 != v21 )
      {
        v23 = v22 + 8;
        v24 = (char *)(v16 + 4);
        do
        {
          *((_QWORD *)v24 - 4) = 0LL;
          if ( v24 - 32 != v22 )
          {
            *((_QWORD *)v24 - 4) = *(_QWORD *)v22;
            *(_QWORD *)v22 = 0LL;
          }
          *((_QWORD *)v24 - 1) = 0LL;
          *(_QWORD *)v24 = 0LL;
          *(_OWORD *)(v24 - 24) = *(_OWORD *)v23;
          *(_OWORD *)(v24 - 8) = *((_OWORD *)v23 + 1);
          v23[2] = 0LL;
          v23[3] = 7LL;
          *(_WORD *)v23 = 0;
          *((_DWORD *)v24 + 2) = *((_DWORD *)v23 + 8);
          v24 += 48;
          v22 += 48;
          v23 += 6;
        }
        while ( v22 != v21 );
      }
    }
    else
    {
      if ( v22 != a2 )
      {
        v25 = v22 + 8;
        v26 = (char *)(v16 + 4);
        do
        {
          *((_QWORD *)v26 - 4) = 0LL;
          if ( v26 - 32 != v22 )
          {
            *((_QWORD *)v26 - 4) = *(_QWORD *)v22;
            *(_QWORD *)v22 = 0LL;
          }
          *((_QWORD *)v26 - 1) = 0LL;
          *(_QWORD *)v26 = 0LL;
          *(_OWORD *)(v26 - 24) = *(_OWORD *)v25;
          *(_OWORD *)(v26 - 8) = *((_OWORD *)v25 + 1);
          v25[2] = 0LL;
          v25[3] = 7LL;
          *(_WORD *)v25 = 0;
          *((_DWORD *)v26 + 2) = *((_DWORD *)v25 + 8);
          v26 += 48;
          v22 += 48;
          v25 += 6;
        }
        while ( v22 != a2 );
        v21 = a1[1];
      }
      v34 = v16;
      if ( a2 != v21 )
      {
        v27 = v19 + 80;
        v28 = a2 - (char *)v16 - v18;
        do
        {
          *((_QWORD *)v27 - 4) = 0LL;
          v29 = &v27[v28 - 80];
          if ( v27 - 32 != v29 )
          {
            *((_QWORD *)v27 - 4) = *(_QWORD *)v29;
            *(_QWORD *)v29 = 0LL;
          }
          *((_QWORD *)v27 - 1) = 0LL;
          *(_QWORD *)v27 = 0LL;
          *(_OWORD *)(v27 - 24) = *(_OWORD *)&v27[v28 - 72];
          *(_OWORD *)(v27 - 8) = *(_OWORD *)&v27[v28 - 56];
          *(_QWORD *)&v27[v28 - 56] = 0LL;
          *(_QWORD *)&v27[v28 - 48] = 7LL;
          *(_WORD *)&v27[v28 - 72] = 0;
          *((_DWORD *)v27 + 2) = *(_DWORD *)&v27[v28 - 40];
          v27 += 48;
        }
        while ( &v27[v28 - 80] != v21 );
      }
    }
    std::vector<CbsLanguageFeature>::_Change_array(a1, v16, v33, v10);
    result = (__int64)&(*a1)[v18];
  }
  catch ( ... )
  {
    std::vector<CbsLanguageFeature>::_Destroy(v30, v34, (__int64 *)v19 + 6);
    std::allocator<CbsLanguageFeature>::deallocate(v32, v16, v10);
    throw;
  }
  return result;
}
