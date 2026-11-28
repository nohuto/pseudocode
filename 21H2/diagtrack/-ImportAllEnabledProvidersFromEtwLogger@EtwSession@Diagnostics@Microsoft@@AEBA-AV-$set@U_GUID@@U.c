/*
 * XREFs of ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180077304
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800785B4 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000867C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180077654 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180077854 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800A8C30 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800F513C (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023D214 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *v3; // rbx
  char *v4; // rdi
  char *v5; // rsi
  unsigned int v8; // eax
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int i; // r9d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // [rsp+28h] [rbp-E0h]
  int v20; // [rsp+30h] [rbp-D8h]
  _QWORD v21[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+58h] [rbp-B0h]
  int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  char *v25; // [rsp+68h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-98h]
  __int128 v27; // [rsp+88h] [rbp-80h]
  _BYTE v28[8]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  char *v32; // [rsp+C0h] [rbp-48h]
  __int128 v33; // [rsp+C8h] [rbp-40h]
  __int128 v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  _BYTE v36[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v37[1016]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v38[56]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  v35 = a2;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(a2);
  v22 = 1;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryList);
  v10 = (unsigned __int16 *)retaddr;
  if ( v8 )
    goto LABEL_22;
  v3 = &v25[(v26 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF0uLL];
  v29 = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  v4 = v25;
  if ( v25 < v3 )
  {
    while ( 1 )
    {
      if ( v4 )
      {
        v31 = 16LL;
        v32 = v4;
        v12 = Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(TraceGuidQueryInfo);
        v9 = v12;
        LODWORD(v24) = v12;
        v5 = (char *)v29;
        if ( !v12 )
        {
          v9 = v29 + 8;
          for ( i = 0; i < *(_DWORD *)v29; ++i )
          {
            v10 = (unsigned __int16 *)(v9 + 16);
            v11 = v9 + 16 + 32LL * *(unsigned int *)(v9 + 4);
            if ( v9 + 16 != v11 )
            {
              do
              {
                if ( v10[3] == a3 )
                  break;
                v10 += 16;
              }
              while ( v10 != (unsigned __int16 *)v11 );
              if ( v10 != (unsigned __int16 *)v11 && *(_DWORD *)v10 )
              {
                std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
                  a2,
                  v36,
                  v9,
                  v4);
                goto LABEL_14;
              }
            }
            v9 += *(unsigned int *)v9;
          }
          goto LABEL_14;
        }
      }
      else
      {
        v8 = _o_terminate(v10, v11, v9);
LABEL_22:
        wil::details::in1diag3::_FailFast_Win32((wil::details::in1diag3 *)v10, (void *)0x310, v9, (const char *)v8, v19);
      }
      if ( (_DWORD)v9 != 4200 && (_DWORD)v9 != 5 )
      {
        if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 128LL) )
        {
          v23 = v16;
          v21[1] = v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            (__int64)&CallbackContext,
            byte_180340A77,
            v16,
            v17,
            &v21[1],
            (__int64)&v23);
        }
        *(_QWORD *)&v33 = L"EtwSession_EnumTraceGuidsEx_TraceGuidQueryInfoError_0";
        *((_QWORD *)&v33 + 1) = 53LL;
        *(_OWORD *)&v21[1] = v33;
        LOBYTE(v20) = 0;
        LOBYTE(v19) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v37,
          (unsigned int)&v21[1],
          0x1000000,
          0,
          v19,
          v20,
          0);
        *(_QWORD *)&v34 = L"ProviderGuid";
        *((_QWORD *)&v34 + 1) = 12LL;
        *(_OWORD *)&v21[1] = v34;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v37, (unsigned int)v38);
        *(_QWORD *)&v27 = L"Win32Error";
        *((_QWORD *)&v27 + 1) = 10LL;
        *(_OWORD *)&v21[1] = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v37, v38, &v21[1], &v24);
        *(_OWORD *)&v21[1] = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v28, &v21[1]);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x338,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)(unsigned int)v18,
            v19);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
      }
LABEL_14:
      v4 += 16;
      if ( v4 >= v3 )
      {
        v11 = v30;
        goto LABEL_16;
      }
    }
  }
  v5 = (char *)v29;
LABEL_16:
  if ( v5 )
    std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)(v11 - (_QWORD)v5));
  if ( v25 )
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(*((_QWORD *)&v26 + 1) - (_QWORD)v25));
  return a2;
}
