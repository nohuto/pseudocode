/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1801CB7D8
 * Callers:
 *     UtcApi_ForceUpload @ 0x1802414D0 (UtcApi_ForceUpload.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059AC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A260C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A27D4 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18011E314 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801457BC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180161630 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_86d0532595f1b8f0ed65d41e313c0257_::operator() @ 0x1801C0BEC (_lambda_86d0532595f1b8f0ed65d41e313c0257_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  unsigned int v8; // ebx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  _FILETIME v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  int v18; // [rsp+38h] [rbp-89h] BYREF
  char v19; // [rsp+3Dh] [rbp-84h]
  int v20; // [rsp+40h] [rbp-81h] BYREF
  int v21; // [rsp+44h] [rbp-7Dh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-79h] BYREF
  _FILETIME v23; // [rsp+50h] [rbp-71h] BYREF
  __int64 v24; // [rsp+60h] [rbp-61h]
  _QWORD v25[4]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-39h] BYREF
  __int128 v27; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v28[32]; // [rsp+A8h] [rbp-19h] BYREF
  int *v29; // [rsp+C8h] [rbp+7h]
  __int64 v30; // [rsp+D0h] [rbp+Fh]
  int *v31; // [rsp+D8h] [rbp+17h]
  __int64 v32; // [rsp+E0h] [rbp+1Fh]
  int *v33; // [rsp+E8h] [rbp+27h]
  __int64 v34; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v8 = 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v20 = v10;
    v21 = v9;
    LOBYTE(v18) = a2;
    v33 = &v20;
    v34 = 4LL;
    v31 = &v21;
    v32 = 4LL;
    v29 = &v18;
    v30 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_180336E07,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  }
  v19 = 1;
  v24 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v26,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 32));
  if ( !v26[8] )
  {
    v8 = -2017128405;
    v11 = 2065LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_26;
  }
  if ( (a2 & 7) == 0 )
  {
    v8 = -2147024809;
    v11 = 2072LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D80 + 1, 0LL, 0LL) )
  {
    v12 = 2078LL;
LABEL_11:
    v13 = 21LL;
LABEL_12:
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v12,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v13);
    goto LABEL_26;
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180394DB0 + 1, 0LL, 0LL) )
    {
      v12 = 2086LL;
      goto LABEL_11;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                           + 1)) )
    {
      v13 = 1222LL;
      v12 = 2092LL;
      goto LABEL_12;
    }
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180394DB0 + 1, 0LL, 0LL) )
    {
      v12 = 2101LL;
      goto LABEL_11;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0
                                                                      + 1)) )
    {
      v13 = 639LL;
      v12 = 2107LL;
      goto LABEL_12;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v14 = SystemTimeAsFileTime;
  v25[2] = word_1802F4BE8;
  v25[3] = 0LL;
  v27 = (unsigned __int64)word_1802F4BE8;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)*(&xmmword_180394D80 + 1),
    a2 & 1,
    (a2 & 2) != 0,
    (a2 & 4) != 0,
    &v27);
  GetSystemTimeAsFileTime(&v23);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v25[0] = v15 - *(_QWORD *)&v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_1803367AD,
      v15 - *(_QWORD *)&v14,
      v16,
      (__int64)v25);
  }
LABEL_26:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v26);
  lambda_86d0532595f1b8f0ed65d41e313c0257_::operator()();
  return v8;
}
