/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032EA0
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180031878 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031C70 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FEA8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18016A104 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18016A378 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x1800331E0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180033850 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  _DWORD *v2; // rsi
  unsigned int v3; // r12d
  unsigned int v4; // edi
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rax
  unsigned int i; // r8d
  int *v9; // rdx
  _WORD *v10; // rcx
  __int128 v11; // xmm7
  __int128 v12; // xmm6
  const char *v13; // r9
  __int64 v14; // r10
  int v15; // ebx
  __int64 v16; // rax
  unsigned int j; // r8d
  int *v18; // rdx
  char *v19; // rax
  __int64 v20; // rdi
  char *v21; // r11
  bool v22; // al
  int v23; // [rsp+20h] [rbp-29h]
  __int128 v24; // [rsp+30h] [rbp-19h] BYREF
  __int128 v25; // [rsp+40h] [rbp-9h] BYREF
  __int128 v26; // [rsp+50h] [rbp+7h] BYREF
  __int128 v27; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 594) & 2) == 0 && (*((_BYTE *)this + 593) & 4) == 0 )
  {
    v2 = (_DWORD *)((char *)this + 8);
    v3 = 0;
    v4 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      v5 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
      {
        v6 = *(_DWORD *)(v5 + 8);
        v7 = (2 * (*(_DWORD *)(v5 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v7 != v6 )
        {
          for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *v9 )
          {
            v9 = (int *)(v5 + 4LL * i);
            if ( *((_BYTE *)v9 + 7) != 0xFD )
            {
              v10 = v9 + 3;
              if ( (v9[1] & 0xFFFFFF) == 1LL && *v10 >= aA_1[0] && *v10 <= aA_1[0] )
                break;
            }
            if ( i == v6 )
              goto LABEL_15;
          }
          v4 = i;
        }
      }
    }
LABEL_15:
    *(_QWORD *)&v25 = v2;
    DWORD2(v25) = v4;
    if ( v4 )
    {
      *((_QWORD *)&v24 + 1) = 3LL;
      *(_QWORD *)&v24 = L"ext";
      v11 = v25;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v26, &v25, &v24);
      v12 = v26;
      *(_QWORD *)&v25 = L"os";
      *((_QWORD *)&v25 + 1) = 2LL;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v27, &v26, &v25);
      *((_QWORD *)&v25 + 1) = 3LL;
      *(_QWORD *)&v25 = L"app";
      v26 = v25;
      v25 = v12;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v24, &v25, &v26);
      if ( v2[2] )
      {
        v14 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v4 + 7) >= 0xFEu )
        {
          v15 = *(_DWORD *)(v14 + 4LL * v4 + 8);
          v16 = v4 + ((2 * (*(_DWORD *)(v14 + 4LL * v4 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v16 != v15 )
          {
            for ( j = *(_DWORD *)(v14 + 4 * v16); ; j = *v18 )
            {
              v18 = (int *)(v14 + 4LL * j);
              if ( *((_BYTE *)v18 + 7) != 0xFD )
              {
                v19 = (char *)(v18 + 3);
                if ( (v18[1] & 0xFFFFFF) == 3LL )
                {
                  v20 = 3LL;
                  v21 = (char *)((char *)L"ver" - v19);
                  while ( *(_WORD *)v19 >= *(_WORD *)&v21[(_QWORD)v19] && *(_WORD *)v19 <= *(_WORD *)&v21[(_QWORD)v19] )
                  {
                    if ( v20 == 1 )
                    {
                      v3 = j;
                      goto LABEL_30;
                    }
                    --v20;
                    v19 += 2;
                  }
                }
              }
              if ( j == v15 )
                break;
            }
          }
        }
      }
LABEL_30:
      if ( !v3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          v13);
        __debugbreak();
      }
      v22 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)v2
                                        + 4LL * v3
                                        + 4
                                        * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v2 + 4LL * v3 + 4) & 0xFFFFFF)
                                          + 15) >> 2))
                             - 51) <= 1u;
      v26 = v24;
      v25 = v11;
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this, &v25, &v27, &v26, v22);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x32A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL,
        v23);
    }
  }
}
