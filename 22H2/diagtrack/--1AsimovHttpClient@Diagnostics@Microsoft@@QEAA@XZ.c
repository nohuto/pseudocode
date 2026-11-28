/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801455C0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801472B0 (-_Destroy@-$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180141BAC (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180161628 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1984));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 247);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((char **)this + 133, v2, v3, v4);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((char **)this + 20, v6, v7, v8);
  std::wstring::_Tidy_deallocate((char **)this + 13);
  std::wstring::_Tidy_deallocate((char **)this + 9);
  std::wstring::_Tidy_deallocate((char **)this + 5);
  std::wstring::_Tidy_deallocate((char **)this + 1);
}
