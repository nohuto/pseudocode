/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801147C0
 * Callers:
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800A8EF4 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B2128 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FEA8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1801EB7EC (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18021D024 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18021D2F8 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *a2)
{
  _QWORD *v2; // rdi
  __int64 *v4; // r8
  __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // r8
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // r8
  unsigned int *v19; // rax
  __int64 *v20; // r8
  __int64 v21; // r9
  int v22; // r10d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int *v28; // rax
  unsigned int *v29; // r8
  unsigned int *v30; // rdx
  unsigned int *v31; // rdx
  __int128 v32; // [rsp+20h] [rbp-10h]

  v2 = (_QWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 248) )
  {
    if ( *((_DWORD *)a2 + 10) )
    {
      v4 = (__int64 *)*((_QWORD *)a2 + 4);
      LODWORD(v5) = 0;
      v6 = *((_DWORD *)v4 + 2);
      if ( v6 )
      {
        v7 = *((unsigned int *)a2 + 10);
        v8 = *v4;
        if ( *(_BYTE *)(*v4 + 4 * v7 + 7) >= 0xFEu )
        {
          v31 = (unsigned int *)(v8
                               + 4LL * ((unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v5 = *v31;
            v31 = (unsigned int *)(v8 + 4 * v5);
          }
          while ( *((_BYTE *)v31 + 7) == 0xFD );
        }
      }
      LODWORD(v9) = 0;
      if ( v6 )
      {
        v10 = *((unsigned int *)a2 + 10);
        v11 = *v4;
        if ( *(_BYTE *)(*v4 + 4 * v10 + 7) >= 0xFEu )
        {
          v12 = (unsigned int *)(v11 + 4LL * *(unsigned int *)(v11 + 4 * v10 + 8));
          do
          {
            v9 = *v12;
            v12 = (unsigned int *)(v11 + 4 * v9);
          }
          while ( *((_BYTE *)v12 + 7) == 0xFD );
        }
      }
      if ( (_DWORD)v5 == (_DWORD)v9 )
      {
        v13 = (__int64 *)*((_QWORD *)a2 + 4);
        v14 = *((unsigned int *)a2 + 10);
        v15 = *v13;
        if ( *(_BYTE *)(*v13 + 4 * v14 + 7) == 0xFF )
        {
          v16 = v15 + 4 * (v14 + 3);
          v17 = *(_DWORD *)(v15 + 4 * v14 + 4) & 0xFFFFFF;
          v18 = (unsigned int)v17;
          if ( v17 > 1 )
            v18 = 1LL;
          if ( (unsigned int)_o__wcsnicmp(v16, L"m", v18) || (_DWORD)v17 != 1 )
          {
            v32 = *((_OWORD *)a2 + 2);
            if ( (_QWORD *)v32 != v2 )
              __int2c();
            if ( !DWORD2(v32) )
              __int2c();
            *(_BYTE *)(*v2 + 4LL * DWORD2(v32) + 7) = -3;
            v19 = (unsigned int *)(*v2 + 4LL * DWORD2(v32));
            do
              v19 = (unsigned int *)(*v2 + 4LL * *v19);
            while ( *((_BYTE *)v19 + 7) == 0xFD );
            DWORD2(v32) = 0;
            *(_QWORD *)&v32 = v2;
            *((_OWORD *)a2 + 2) = v32;
          }
        }
      }
    }
    if ( *((_BYTE *)a2 + 49) )
    {
      v20 = (__int64 *)*((_QWORD *)a2 + 2);
      LODWORD(v21) = 0;
      v22 = *((_DWORD *)v20 + 2);
      if ( v22 )
      {
        v23 = *((unsigned int *)a2 + 6);
        v24 = *v20;
        if ( *(_BYTE *)(*v20 + 4 * v23 + 7) >= 0xFEu )
        {
          v30 = (unsigned int *)(v24
                               + 4LL
                               * ((unsigned int)v23 + ((2 * (*(_DWORD *)(v24 + 4 * v23 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v21 = *v30;
            v30 = (unsigned int *)(v24 + 4 * v21);
          }
          while ( *((_BYTE *)v30 + 7) == 0xFD );
        }
      }
      LODWORD(v25) = 0;
      if ( v22 )
      {
        v26 = *((unsigned int *)a2 + 6);
        v27 = *v20;
        if ( *(_BYTE *)(*v20 + 4 * v26 + 7) >= 0xFEu )
        {
          v29 = (unsigned int *)(v27 + 4LL * *(unsigned int *)(v27 + 4 * v26 + 8));
          do
          {
            v25 = *v29;
            v29 = (unsigned int *)(v27 + 4 * v25);
          }
          while ( *((_BYTE *)v29 + 7) == 0xFD );
        }
      }
      if ( (_DWORD)v21 == (_DWORD)v25 )
      {
        v32 = *((_OWORD *)a2 + 1);
        if ( (_QWORD *)v32 != v2 )
          __int2c();
        if ( !DWORD2(v32) )
          __int2c();
        *(_BYTE *)(*v2 + 4LL * DWORD2(v32) + 7) = -3;
        v28 = (unsigned int *)(*v2 + 4LL * DWORD2(v32));
        do
          v28 = (unsigned int *)(*v2 + 4LL * *v28);
        while ( *((_BYTE *)v28 + 7) == 0xFD );
        DWORD2(v32) = 0;
        *(_QWORD *)&v32 = v2;
        *((_OWORD *)a2 + 1) = v32;
      }
    }
    DWORD2(v32) = 0;
    *(_QWORD *)&v32 = v2;
    *(_OWORD *)a2 = v32;
  }
}
