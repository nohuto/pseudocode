/*
 * XREFs of ?SetTimeoutMillis@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801D8B44
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D7E20 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801D6B44 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigDwordPro.c)
 */

void __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::SetTimeoutMillis(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this,
        int a2)
{
  __int64 *v2; // r9
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h]
  int *v8; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v7) = a2;
  v6 = 0;
  v2 = (__int64 *)((char *)this + 40);
  v3 = *((_QWORD *)this + 5);
  BYTE4(v7) = 1;
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(v4 + 25) )
    goto LABEL_8;
  do
  {
    if ( *(int *)(v4 + 28) >= 0 )
    {
      v3 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  while ( !*(_BYTE *)(v4 + 25) );
  if ( v3 == *v2 || *(int *)(v3 + 28) > 0 )
  {
LABEL_8:
    v8 = &v6;
    v3 = *std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>,std::less<enum OneSettingsDownloadConfigDwordProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigDwordProperty &&>,std::tuple<>>(
            v2,
            v5,
            (__int64 *)v3,
            (__int64)v2,
            &v8);
  }
  *(_QWORD *)(v3 + 32) = v7;
}
