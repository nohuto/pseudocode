/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18025E00C
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031D10 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C370 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F6AC (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180110E40 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801155C8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180117C48 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180169A2C (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18025ACE4 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@UsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18025BDD4 (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U-$less@UAsi.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18025BEEC (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025C73C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  char IsWindowsDiagnosticData; // al
  char v8; // al
  __int64 v9; // r8
  __int64 v10; // r8
  bool v11; // zf
  int v12; // eax
  char v13; // r14
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v14; // rax
  int v15; // r9d
  unsigned int v16; // eax
  int v17; // ecx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  std::_Mutex_base *v20; // rbx
  __int64 *v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // ecx
  int v26; // edx
  char v27; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v28[7]; // [rsp+21h] [rbp-DFh] BYREF
  int v29; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int128 v31; // [rsp+40h] [rbp-C0h]
  char *v32; // [rsp+50h] [rbp-B0h]
  char *v33; // [rsp+58h] [rbp-A8h]
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v37[16]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  char *v40[4]; // [rsp+C8h] [rbp-38h] BYREF
  char *v41[4]; // [rsp+E8h] [rbp-18h] BYREF
  char *v42[4]; // [rsp+108h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 416) )
  {
    v38[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v38[0]) = 0;
    v39 = 0LL;
    v34 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 80LL))(
                       a2,
                       v37);
    v6 = Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v41, (__int64)&v34);
    std::string::operator=(v38, v6);
    std::string::_Tidy_deallocate(v41);
    if ( (*((_BYTE *)a2 + 592) & 0x40) != 0 )
      LODWORD(v39) = v39 | 0x20;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2);
    else
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2);
    if ( IsWindowsDiagnosticData
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v39) = v39 | 8;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      v8 = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a2);
    else
      v8 = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a2);
    if ( v8
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 32LL))(a2) & 0x800000000000LL) != 0 )
    {
      LODWORD(v39) = v39 | 0x10;
    }
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, &v27, v9) )
      LODWORD(v39) = v39 | 0x40;
    v11 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v28, v10) == 0;
    v12 = v39;
    if ( !v11 )
    {
      v12 = v39 | 4;
      LODWORD(v39) = v39 | 4;
    }
    if ( (*((_BYTE *)a2 + 592) & 8) != 0 )
    {
      v12 |= 2u;
      LODWORD(v39) = v12;
    }
    if ( (*((_BYTE *)a2 + 593) & 0x10) == 0 )
      LODWORD(v39) = v12 | 1;
    v13 = 0;
    v32 = (char *)this + 432;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 432));
    v29 = *((_DWORD *)a2 + 144);
    v30 = *((_QWORD *)a2 + 71);
    v14 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v29);
    if ( v14 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (__int64 *)v14 + 2,
        (__int64)&v35,
        (__int64)v38,
        v15);
      v16 = *(_DWORD *)(v35 + 72);
      v17 = v16 + 1;
      if ( v16 + 1 < v16 )
        v17 = -1;
      *(_DWORD *)(v35 + 72) = v17;
      v13 = 1;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 432));
    v18 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char **))(*(_QWORD *)a2 + 96LL))(
                      a2,
                      v42);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)&v31 = v18;
    *((_QWORD *)&v31 + 1) = v19;
    v36 = v31;
    Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v40, (__int64)&v36);
    std::wstring::_Tidy_deallocate(v42);
    v20 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 576);
    v33 = (char *)this + 576;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 576));
    v21 = (__int64 *)((char *)this + 656);
    v22 = (_QWORD *)std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
                      v21,
                      (__int64)v38);
    *v22 += a3;
    v23 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
            v21,
            (__int64)v38);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v23 + 16, (const void **)v40);
    if ( !v13 )
    {
      v24 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::operator[](
              v21,
              (__int64)v38);
      v25 = *(_DWORD *)(v24 + 8);
      v26 = v25 + 1;
      if ( v25 + 1 < v25 )
        v26 = -1;
      *(_DWORD *)(v24 + 8) = v26;
    }
    std::_Mutex_base::unlock(v20);
    std::string::_Tidy_deallocate(v40);
    std::string::_Tidy_deallocate((char **)v38);
  }
}
