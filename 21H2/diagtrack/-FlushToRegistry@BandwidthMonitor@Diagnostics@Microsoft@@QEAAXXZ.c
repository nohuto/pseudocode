/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6974
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BE14 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016D3D4 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802448E0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CE30 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8054 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8054.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800E84B0 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?0V?$vector@_KV?$allocator@_K@std@@@std@@X@?$span@$$CB_K$0?0@gsl@@QEAA@AEBV?$vector@_KV?$allocator@_K@std@@@std@@@Z @ 0x1800E88F0 (--$-0V-$vector@_KV-$allocator@_K@std@@@std@@X@-$span@$$CB_K$0-0@gsl@@QEAA@AEBV-$vector@_KV-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // r9d
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rax
  int v14; // eax
  int v15[4]; // [rsp+30h] [rbp-30h] BYREF
  int v16[4]; // [rsp+40h] [rbp-20h] BYREF
  int v17[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 5) < 8uLL;
  v4 = (char *)this + 16;
  v5 = *((_QWORD *)this + 4);
  *(_OWORD *)v16 = *(_OWORD *)&off_1802DDEE0;
  if ( !v3 )
    v4 = (char *)*v1;
  v6 = *((_QWORD *)this + 40);
  *(_QWORD *)&v15[2] = v5;
  *(_QWORD *)v15 = v4;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v15, (int)v16, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      189LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v7);
  v3 = v1[3] < 8uLL;
  v8 = v1;
  v9 = *((_DWORD *)this + 82);
  v10 = v1[2];
  *(_OWORD *)v16 = *(_OWORD *)&off_1802DDE68;
  if ( !v3 )
    v8 = (_QWORD *)*v1;
  *(_QWORD *)&v15[2] = v10;
  *(_QWORD *)v15 = v8;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v15, (int)v16, v9, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      190LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v11);
  gsl::span<unsigned __int64 const,-1>::span<unsigned __int64 const,-1>(v15, (char *)this + 48);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (__int64 *)v16,
    *(__int64 *)&v15[2],
    8LL * *(_QWORD *)v15);
  v3 = v1[3] < 8uLL;
  v13 = v1[2];
  *(_OWORD *)v17 = *(_OWORD *)&off_1802DDE78;
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v15 = v1;
  *(_QWORD *)&v15[2] = v13;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v12, (int)v15, (int)v17, (int)v16, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      191LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v14);
}
