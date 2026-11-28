/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x18014694C
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18007C120 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180193268 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1802B7420 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$22 @ 0x1802B7580 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x1802C5A36 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007EDC0 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(void **this)
{
  AutoDeleteFile::Close((AutoDeleteFile *)this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
