/*
 * XREFs of ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180099FD8 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18009AD18 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18009BA0C (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18009F1C4 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ??R_lambda_60aac96b453e8073357e37e589a1ede1_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x180163864 (--R_lambda_60aac96b453e8073357e37e589a1ede1_@@QEBAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180163D54 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018D940 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180192C08 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801A3C94 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801ABF90 (-EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1801B4868 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C51B4 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x1801CE81C (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801D16C0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D24F4 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1801D2BD8 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D8070 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8E94 (-UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??R_lambda_1e34045967939b0cb527ee4759fa65f9_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801E7DFC (--R_lambda_1e34045967939b0cb527ee4759fa65f9_@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     _lambda_261fd94b498d0d1e79ce8ad3245484c7_::operator() @ 0x1801FA24C (_lambda_261fd94b498d0d1e79ce8ad3245484c7_--operator().c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FF0F4 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_t.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801FF284 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FF95C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Floating_to_wstring@N@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEB_WN@Z @ 0x18020E380 (--$_Floating_to_wstring@N@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@0.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x18023F2D0 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x18023F5AC (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18027FB68 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1802815D0 (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284270 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180284E44 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180285E80 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180294644 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18029F578 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  unsigned __int64 v5; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _WORD *v11; // r15
  _WORD *v12; // rdi
  unsigned __int64 i; // rcx
  char *v15; // rdx
  char *v16; // rdi
  unsigned __int64 j; // rcx
  size_t v18; // rcx
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( a2 > v5 )
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( a2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v8 = a2 | 7;
    if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
      {
        v7 = v9 + v5;
        if ( v8 >= v9 + v5 )
          v7 = v8;
      }
    }
    v10 = 2 * (v7 + 1);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -1LL;
    }
    else if ( v10 < 0x1000 )
    {
      if ( v10 )
        v11 = operator new(2 * (v7 + 1));
      else
        v11 = 0LL;
LABEL_11:
      *(_QWORD *)(a1 + 16) = a2;
      *(_QWORD *)(a1 + 24) = v7;
      if ( a2 )
      {
        v12 = v11;
        for ( i = a2; i; --i )
          *v12++ = a3;
      }
      v11[a2] = 0;
      if ( v5 >= 8 )
        std::_Deallocate<16,0>(*(char **)a1, (const struct std::nothrow_t *)(2 * v5 + 2));
      *(_QWORD *)a1 = v11;
      return a1;
    }
    v18 = v10 + 39;
    if ( v10 + 39 < v10 )
      v18 = -1LL;
    v19 = operator new(v18);
    if ( !v19 )
    {
      _o__invalid_parameter_noinfo_noreturn(v21, v20);
      __debugbreak();
      JUMPOUT(0x18009C275LL);
    }
    v11 = (_WORD *)(((unsigned __int64)v19 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v11 - 1) = v19;
    goto LABEL_11;
  }
  v15 = (char *)a1;
  if ( v5 >= 8 )
    v15 = *(char **)a1;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
  {
    v16 = v15;
    for ( j = a2; j; --j )
    {
      *(_WORD *)v16 = a3;
      v16 += 2;
    }
  }
  *(_WORD *)&v15[2 * a2] = 0;
  return a1;
}
