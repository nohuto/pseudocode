/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18003E498
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E31C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180101D2C (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180101DA4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z @ 0x180101E1C (-LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDeleteFileError@Logging@@SAJPEBGJ@Z @ 0x180101E94 (-LogDeleteFileError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180101F0C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180101FEC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001114C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C434 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18003E5A0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18003ED1C (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102480 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, char *a2, int a3)
{
  REGHANDLE v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  ULONG v11; // eax
  char v12; // [rsp+40h] [rbp-9h]
  int v13; // [rsp+48h] [rbp-1h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+7h] BYREF
  __int64 v15; // [rsp+58h] [rbp+Fh] BYREF
  char *v16; // [rsp+60h] [rbp+17h] BYREF
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  int *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v13 = a3;
  if ( (unsigned int)dword_1802B51C0 > 2
    && (qword_1802B51D0 & 0x200000000000LL) != 0
    && (qword_1802B51D8 & 0x200000000000LL) == qword_1802B51D8 )
  {
    LODWORD(v14) = a3;
    v15 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)&dword_1802B51C0,
      (int)&dword_18027D72E,
      (__int64)&v15,
      (__int64)&v14);
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  v12 = 1;
  if ( Logging::eventRegisteredHandle )
    goto LABEL_22;
  RtlReleaseSRWLockShared(&Logging::lock);
  v12 = 0;
  v8 = Logging::Initialize();
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x162,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v8,
      (__int64)"Initialize %ws hr 0x%0x",
      a2,
      v13);
    goto LABEL_5;
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  v12 = 1;
  if ( Logging::eventRegisteredHandle )
  {
LABEL_22:
    if ( !EtwEventEnabled(v5, EventDescriptor) )
    {
LABEL_4:
      v6 = 0;
      goto LABEL_5;
    }
    v14 = 0LL;
    v10 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFLL, &v14);
    if ( v10 >= 0 )
    {
      v18 = 0;
      v21 = 0;
      v16 = a2;
      v17 = 2 * v14 + 2;
      v19 = &v13;
      v20 = 4;
      v11 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v16);
      if ( !v11 )
        goto LABEL_4;
      v9 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x17B,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v11,
             (__int64)"EtwEventWrite %ws hr 0x%0x",
             a2,
             v13);
    }
    else
    {
      v9 = wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x172,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)(unsigned int)v10,
             (int)"RtlStringCchLengthW %ws hr 0x%0x",
             a2,
             v13);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x169,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)0x54F,
           (__int64)"RtlAcquireSRWLockShared %ws hr 0x%0x",
           a2,
           v13);
  }
  v6 = v9;
LABEL_5:
  if ( v12 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return v6;
}
