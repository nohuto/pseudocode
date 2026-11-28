/*
 * XREFs of ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A35CC
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A4C04 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C0144 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800C039C (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D28B8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E8054 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E8054.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010F9B8 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18011F340 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180126D04 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012C97C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x1801373C4 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?empty@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x18013C9CC (-empty@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18013D384 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180141430 (-GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x18014144C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x180142824 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KXZ.c)
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180142C54 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180146A68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Mysize@?$deque@_KV?$allocator@_K@std@@@std@@AEBAAEB_KXZ @ 0x180146C20 (-_Mysize@-$deque@_KV-$allocator@_K@std@@@std@@AEBAAEB_KXZ.c)
 *     ?GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x180146F68 (-GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18019D670 (--$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VMetadata@Diagnostics@Micr.c)
 *     ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1801A0C68 (--$find@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_tra.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1801A0FA0 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801A4DB4 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  Microsoft::Diagnostics::LifetimeManager *v4; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v5; // rax
  Microsoft::Diagnostics::LifetimeManager *v6; // rax
  unsigned int v7; // eax
  HANDLE CurrentThread; // rax
  __int64 v9; // [rsp+30h] [rbp-6A8h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-6A0h]
  Microsoft::Diagnostics::WerUploadTimesMetadata *v11; // [rsp+40h] [rbp-698h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-690h]
  BOOL v13; // [rsp+50h] [rbp-688h]
  int v14; // [rsp+54h] [rbp-684h]
  int Qword; // [rsp+58h] [rbp-680h]
  char *v16; // [rsp+60h] [rbp-678h]
  unsigned __int64 v17; // [rsp+68h] [rbp-670h] BYREF
  int v18[2]; // [rsp+70h] [rbp-668h]
  __int64 *v19; // [rsp+78h] [rbp-660h]
  __int64 *v20; // [rsp+80h] [rbp-658h]
  __int64 v21[2]; // [rsp+88h] [rbp-650h] BYREF
  __int64 v22; // [rsp+98h] [rbp-640h]
  __int64 v23; // [rsp+A0h] [rbp-638h]
  _QWORD v24[6]; // [rsp+A8h] [rbp-630h] BYREF
  unsigned __int64 v25; // [rsp+D8h] [rbp-600h]
  __int64 v26; // [rsp+E0h] [rbp-5F8h]
  __int64 v27; // [rsp+E8h] [rbp-5F0h]
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // [rsp+F0h] [rbp-5E8h]
  wil::details::in1diag3 *v29; // [rsp+F8h] [rbp-5E0h]
  void *v30; // [rsp+100h] [rbp-5D8h]
  ULONGLONG v31; // [rsp+108h] [rbp-5D0h]
  __int64 AllHiddenMetadata; // [rsp+110h] [rbp-5C8h]
  __int64 *v33[5]; // [rsp+118h] [rbp-5C0h] BYREF
  char *v34[5]; // [rsp+140h] [rbp-598h] BYREF
  __int128 v35; // [rsp+170h] [rbp-568h]
  __int128 v36; // [rsp+180h] [rbp-558h]
  __m128i v37; // [rsp+190h] [rbp-548h] BYREF
  __m128i v38[3]; // [rsp+1A0h] [rbp-538h] BYREF
  int v39[4]; // [rsp+1D0h] [rbp-508h] BYREF
  int v40[4]; // [rsp+1E0h] [rbp-4F8h] BYREF
  _CONTEXT ContextRecord; // [rsp+200h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  v1 = Microsoft::Diagnostics::Global::LifetimeManager();
  v31 = Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(v1) + 172800000;
  if ( v31 <= GetTickCount64() )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v2);
    AllHiddenMetadata = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)MetadataEngine);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<sz_wstring_view,std::less<void>,int>(
      AllHiddenMetadata,
      v21,
      (__int128 *)&off_1802E7B00);
    v4 = Microsoft::Diagnostics::Global::LifetimeManager();
    v5 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v4);
    v22 = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)v5);
    v19 = (__int64 *)std::forward<unsigned long const &>(v22);
    v20 = v19;
    v23 = *v19;
    _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(v24, v23);
    v24[1] = v24;
    v13 = v21[0] == v24[0];
    if ( v21[0] != v24[0] )
    {
      v24[2] = v21[0] + 32;
      v24[3] = v21[0] + 32;
      v24[4] = v21[0] + 32;
      v9 = 0LL;
      v10 = 0LL;
      std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Copy_construct_from<Microsoft::Diagnostics::Metadata>(
        &v9,
        v21[0] + 64);
      std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        (__int64 *)&v11,
        (__int64)&v9);
      v24[5] = v11;
      v21[1] = (__int64)v11;
      Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(v11, (__int64)v33);
      v25 = *(_QWORD *)std::deque<unsigned __int64>::_Mysize((__int64)v33);
      if ( v25 >= 2 )
      {
        v26 = *(_QWORD *)std::queue<unsigned __int64>::front(v33);
        v27 = *(_QWORD *)std::deque<unsigned __int64>::back((__int64)v33);
        if ( v27 - v26 >= 1800000 )
        {
          v6 = Microsoft::Diagnostics::Global::LifetimeManager();
          AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(v6);
          Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(AsimovUploadQueue, v34);
          if ( std::queue<unsigned __int64>::empty((__int64)v34) )
          {
            *(_FILETIME *)v18 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
            v17 = 0LL;
            v35 = *(_OWORD *)&off_1802E7AE0;
            v37 = *(__m128i *)&off_1802E7AE0;
            v36 = *(_OWORD *)&off_1802E7AF0;
            v38[0] = *(__m128i *)&off_1802E7AF0;
            Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v38, &v37, &v17);
            if ( Qword >= 0 || (v14 = -2147024894, Qword == -2147024894) )
            {
              if ( v17 && v17 + 12096000000000LL > *(_QWORD *)v18 && v17 <= *(_QWORD *)v18 )
              {
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v34);
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
                if ( v12 )
                  std::_Ref_count_base::_Decref(v12);
                if ( v10 )
                  std::_Ref_count_base::_Decref(v10);
              }
              else
              {
                v38[1] = *(__m128i *)&off_1802E7AE0;
                *(_OWORD *)v39 = *(_OWORD *)&off_1802E7AE0;
                v38[2] = *(__m128i *)&off_1802E7AF0;
                *(_OWORD *)v40 = *(_OWORD *)&off_1802E7AF0;
                v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                       HKEY_LOCAL_MACHINE,
                       (__m128i *)v40,
                       (__m128i *)v39,
                       *(__int64 *)v18,
                       0);
                LODWORD(v16) = wil::verify_hresult<long>(v7);
                v29 = retaddr;
                if ( (int)v16 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    v29,
                    676LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
                    (const char *)(unsigned int)v16);
                memset(&ContextRecord, 0, sizeof(ContextRecord));
                RtlCaptureContext(&ContextRecord);
                v30 = retaddr;
                CurrentThread = GetCurrentThread();
                Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
                  this,
                  0x87C52006,
                  CurrentThread,
                  &ContextRecord,
                  v30);
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v34);
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
                if ( v12 )
                  std::_Ref_count_base::_Decref(v12);
                if ( v10 )
                  std::_Ref_count_base::_Decref(v10);
              }
            }
            else
            {
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v34);
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
              if ( v12 )
                std::_Ref_count_base::_Decref(v12);
              if ( v10 )
                std::_Ref_count_base::_Decref(v10);
            }
          }
          else
          {
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(v34);
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
            if ( v12 )
              std::_Ref_count_base::_Decref(v12);
            if ( v10 )
              std::_Ref_count_base::_Decref(v10);
          }
        }
        else
        {
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          if ( v10 )
            std::_Ref_count_base::_Decref(v10);
        }
      }
      else
      {
        std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>((char **)v33);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
    }
  }
}
