/*
 * XREFs of ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1801BF140
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801C2368 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        _QWORD *a1,
        __int64 a2)
{
  char *v5; // [rsp+40h] [rbp+8h]

  v5 = (char *)operator new(0x60uLL);
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  std::wstring::wstring((__int64)(v5 + 16), a2);
  std::wstring::wstring((__int64)(v5 + 48), a2 + 32);
  v5[80] = *(_BYTE *)(a2 + 64);
  v5[81] = *(_BYTE *)(a2 + 65);
  *(_QWORD *)(v5 + 84) = *(_QWORD *)(a2 + 68);
  *((_DWORD *)v5 + 23) = *(_DWORD *)(a2 + 76);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v5 + 16),
    (__int64)v5);
  return a1;
}
