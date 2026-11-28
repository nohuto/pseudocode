/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z @ 0x1801C2284
 * Callers:
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x180240C40 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801C2368 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV-$op.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+60h] [rbp+8h]

  HIDWORD(v18) = 0;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v16,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
  if ( v16[8] )
  {
    LODWORD(v18) = a7;
    BYTE4(v18) = 1;
    v14 = Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
            this,
            a2,
            a3,
            a4,
            a5,
            a6,
            v18,
            1);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = (unsigned int)v14;
    v13 = 1565LL;
  }
  else
  {
    v11 = -2017128405;
    v12 = 2277838891LL;
    v13 = 1562LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v12);
LABEL_7:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
  return v11;
}
