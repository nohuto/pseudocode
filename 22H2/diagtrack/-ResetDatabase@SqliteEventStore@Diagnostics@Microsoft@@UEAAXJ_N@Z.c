/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18011D6D0
 * Callers:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18004D178 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x1802B9D70 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18011DA00 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18011DA24 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015B358 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F5000 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801FF754 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18027469C (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180277080 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2,
        char a3)
{
  std::_Mutex_base *v6; // rbx
  unsigned int v7; // edx
  Microsoft::Diagnostics::SqliteTable *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  char *v12; // rsi
  char *v13; // rax
  unsigned __int64 *appended; // rax
  char **v15; // rax
  int v16; // eax
  unsigned int v17; // r12d
  __int64 v18; // rax
  __int64 v19; // rsi
  char *v20; // rsi
  __int64 v21; // rcx
  char *v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  const char *v26; // r9
  int v27[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+30h] [rbp-98h] BYREF
  char *v29; // [rsp+40h] [rbp-88h]
  char *Src[4]; // [rsp+48h] [rbp-80h] BYREF
  int v31; // [rsp+68h] [rbp-60h]
  __int64 v32; // [rsp+70h] [rbp-58h]
  void *v33[2]; // [rsp+78h] [rbp-50h] BYREF
  __m128i si128; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v29 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18034145A);
  v8 = (Microsoft::Diagnostics::SqliteTable *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v8 )
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v8, v7);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 96, 0LL);
  *(_QWORD *)&v28 = 0LL;
  try
  {
    std::wstring::wstring(Src, word_1802F2BE8);
    v31 = 0x200000;
    v32 = 0LL;
    v11 = *((_QWORD *)this + 16);
    if ( v11 )
    {
      if ( a2 != -2017123582 )
      {
        v12 = (char *)this + 112;
        v13 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v13 = *(char **)v12;
        *(_QWORD *)v27 = v13;
        *(_QWORD *)&v27[2] = v11;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     (unsigned __int64 *)Src,
                     (__m128i *)v27,
                     v9,
                     v10);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db");
        v15 = Src;
        if ( Src[3] >= (char *)8 )
          v15 = (char **)Src[0];
        *(_QWORD *)v27 = v15;
        *(char **)&v27[2] = Src[2];
        v16 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(v27, &v28);
        v17 = v28;
        if ( v16 < 0 )
          v17 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v33[0]) = 0;
        v18 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v12 = *(char **)v12;
        *(_QWORD *)v27 = v12;
        *(_QWORD *)&v27[2] = v18;
        std::wstring::assign<std::wstring_view,void>(v33, (__m128i *)v27);
        memset(v27, 0, sizeof(v27));
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v33);
        if ( !a3 )
        {
          v19 = *((_QWORD *)this + 11);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v27,
            (struct _Mtx_internal_imp_t *)(v19 + 56));
          ++*(_DWORD *)(v19 + 276);
          ++*(_DWORD *)(v19 + 272);
          *(_QWORD *)(v19 + 296) += v17;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v27);
        }
        std::wstring::_Tidy_deallocate((char **)v33);
      }
      if ( !a3 )
      {
        v28 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v20 = (char *)this + 112;
        v21 = *((_QWORD *)this + 16);
        v22 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v22 = *(char **)v20;
        *(_QWORD *)v27 = v22;
        *(_QWORD *)&v27[2] = v21;
        v23 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v27, &v28);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v23,
            v27[0]);
          __debugbreak();
        }
        v28 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v24 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v20 = *(char **)v20;
        *(_QWORD *)v27 = v20;
        *(_QWORD *)&v27[2] = v24;
        v25 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v27, &v28);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v25,
            v27[0]);
          __debugbreak();
        }
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this, 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v26);
    JUMPOUT(0x1802BF5D4LL);
  }
  std::wstring::_Tidy_deallocate(Src);
  std::_Mutex_base::unlock(v6);
}
