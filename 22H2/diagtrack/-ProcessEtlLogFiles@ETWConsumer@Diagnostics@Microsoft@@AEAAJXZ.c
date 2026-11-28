/*
 * XREFs of ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800EBBB4
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022B3FC (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A40 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005F908 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005F908.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009FFB4 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800EB98C (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800EBB10 (--1-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x1800EBB40 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800EC078 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EC0BC (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED748 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800F0518 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_1800F0518.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(Microsoft::Diagnostics::ETWConsumer *this)
{
  _QWORD *v2; // rax
  char **v3; // rax
  char **v4; // rdx
  _QWORD *v5; // rax
  size_t last_of; // rbx
  char *v7; // rax
  char **v8; // rax
  char **v9; // rax
  int *v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 **v18; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  __int128 v21; // [rsp+30h] [rbp-188h] BYREF
  __int128 v22; // [rsp+40h] [rbp-178h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v24[80]; // [rsp+60h] [rbp-158h] BYREF
  __int128 v25[2]; // [rsp+B0h] [rbp-108h] BYREF
  char *v26[2]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-D8h]
  unsigned __int64 v28; // [rsp+E8h] [rbp-D0h]
  char *v29[7]; // [rsp+F0h] [rbp-C8h] BYREF
  char **v30; // [rsp+128h] [rbp-90h]
  char *v31[4]; // [rsp+130h] [rbp-88h] BYREF
  int v32[2]; // [rsp+150h] [rbp-68h] BYREF
  __int128 *v33; // [rsp+158h] [rbp-60h]
  int *v34; // [rsp+188h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    v22 = 0LL;
    v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
    *v2 = v2;
    v2[1] = v2;
    v2[2] = v2;
    *((_WORD *)v2 + 12) = 257;
    *(_QWORD *)&v22 = v2;
    std::wstring::wstring(v26, (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v26, 1);
    memset_0(v32, 0, 0x48uLL);
    v29[0] = (char *)&off_1802DDB30;
    v29[1] = (char *)&v22;
    v30 = v29;
    v23[0] = L"*.etl*";
    v23[1] = 6LL;
    *(_QWORD *)&v21 = L"*";
    *((_QWORD *)&v21 + 1) = 1LL;
    v3 = v26;
    if ( v28 >= 8 )
      v3 = (char **)v26[0];
    *(_QWORD *)&v25[0] = v3;
    *((_QWORD *)&v25[0] + 1) = v27;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
      (unsigned int)v25,
      (unsigned int)&v21,
      (unsigned int)v23,
      (unsigned int)v29,
      (__int64)v32);
    if ( v30 )
    {
      v4 = v29;
      LOBYTE(v4) = v30 != v29;
      (*((void (__fastcall **)(char **, char **))*v30 + 4))(v30, v4);
    }
    std::wstring::_Tidy_deallocate(v26);
    Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v26);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v26, 1);
    v5 = (_QWORD *)std::wstring::wstring((__int64)v29, (__int64)v26);
    last_of = std::wstring::find_last_of(v5, (__int64)L"\\/");
    std::wstring::_Tidy_deallocate(v29);
    if ( last_of != -1LL && last_of < v27 - 1 )
    {
      std::wstring::substr(v26, (char *)v29, 0LL, last_of);
      v7 = std::wstring::substr(v26, (char *)v25, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::operator+<wchar_t>((__int64)v31, (char **)v7, L"*");
      std::wstring::_Tidy_deallocate((char **)v25);
      memset_0(v24, 0, 0x48uLL);
      *(_QWORD *)v32 = off_1802E0D18;
      v33 = &v22;
      v34 = v32;
      v8 = v31;
      if ( v31[3] >= (char *)8 )
        v8 = (char **)v31[0];
      *(_QWORD *)&v25[0] = v8;
      *((char **)&v25[0] + 1) = v31[2];
      v9 = v29;
      if ( v29[3] >= (char *)8 )
        v9 = (char **)v29[0];
      *(_QWORD *)&v21 = v9;
      *((char **)&v21 + 1) = v29[2];
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v21, v25, (__int64)v32, (__int64)v24);
      if ( v34 )
      {
        v10 = v32;
        LOBYTE(v10) = v34 != v32;
        (*(void (__fastcall **)(int *, int *))(*(_QWORD *)v34 + 32LL))(v34, v10);
      }
      std::wstring::_Tidy_deallocate(v31);
      std::wstring::_Tidy_deallocate(v29);
    }
    std::wstring::_Tidy_deallocate(v26);
    v11 = v22;
    v12 = *(_QWORD **)v22;
    while ( v12 != (_QWORD *)v11 )
    {
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(this) )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::~_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>((char **)&v22);
        return 0LL;
      }
      v15 = v12 + 5;
      v16 = v12[7];
      if ( v12[8] >= 8uLL )
        v15 = (_QWORD *)*v15;
      *(_QWORD *)&v25[0] = v15;
      *((_QWORD *)&v25[0] + 1) = v16;
      v21 = v25[0];
      v17 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(this, &v21);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1788LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v17);
      v18 = (__int64 **)v12[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( i = v12[1]; !*(_BYTE *)(i + 25) && v12 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v12 = (_QWORD *)i;
        v12 = (_QWORD *)i;
      }
      else
      {
        v12 = (_QWORD *)v12[2];
        for ( j = *v18; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v12 = j;
      }
      v11 = v22;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::wstring>,void *>>>(
      (__int64)&v22,
      (__int64)&v22,
      *(char **)(v11 + 8));
    std::_Deallocate<16,0>((char *)v22, (const struct std::nothrow_t *)0x48);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x701,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v13);
  }
  return result;
}
