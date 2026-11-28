/*
 * XREFs of ??A?$map@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@@std@@QEAAAEAV?$optional@PEAX@1@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@Z @ 0x1801D700C
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D7E20 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801D6BD4 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigHandlePr.c)
 */

__int64 __fastcall std::map<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>>::operator[](
        __int64 *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r8
  _DWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v5 + 25) )
    goto LABEL_9;
  a4 = (unsigned int)*a2;
  do
  {
    if ( *(_DWORD *)(v5 + 32) >= (int)a4 )
    {
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
  }
  while ( !*(_BYTE *)(v5 + 25) );
  if ( v4 == *a1 || (int)a4 < *(_DWORD *)(v4 + 32) )
  {
LABEL_9:
    v7 = a2;
    v4 = *std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigHandleProperty &&>,std::tuple<>>(
            a1,
            &v8,
            (__int64 *)v4,
            a4,
            &v7);
  }
  return v4 + 40;
}
