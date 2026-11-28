/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     _lambda_a7792f6515f1443df915788fc6e6f5c4_::operator() @ 0x10144DA9 (_lambda_a7792f6515f1443df915788fc6e6f5c4_--operator().c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXXZ @ 0x102E559A (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E7715 (-Stop@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QAEXH@Z.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CGJABUViewInfo@1@PAPAUHWND__@@1@Z @ 0x102F351D (-_GetHWNDsFromViewInfo@NotesManager@@CGJABUViewInfo@1@PAPAUHWND__@@1@Z.c)
 *     ?_Reserve@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F74D2 (-_Reserve@-$vector@U-$pair@PAUHWND__@@PAU1@@std@@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@@@2@@.c)
 */

int __thiscall NotesManager::_FixUpNoteWindowOwners(NotesManager *this)
{
  volatile signed __int32 *v2; // esi
  struct NotesManagerLogging *v3; // eax
  struct NotesManagerLogging *v4; // eax
  volatile signed __int32 *v6; // esi
  struct NotesManagerLogging *v7; // eax
  struct NotesManagerLogging *v8; // eax
  int *v9; // esi
  int *v10; // edi
  void *HWNDsFromViewInfo; // eax
  char *i; // eax
  volatile signed __int32 *v13; // esi
  struct NotesManagerLogging *v14; // eax
  struct NotesManagerLogging *v15; // eax
  char *v16; // ecx
  NotesManager *v17; // eax
  char *m; // eax
  volatile signed __int32 *v19; // esi
  struct NotesManagerLogging *v20; // eax
  struct NotesManagerLogging *v21; // eax
  HWND v22; // eax
  char *k; // eax
  volatile signed __int32 *v24; // esi
  struct NotesManagerLogging *v25; // eax
  struct NotesManagerLogging *v26; // eax
  HWND *v27; // esi
  HWND *v28; // edi
  LONG WindowLongW; // eax
  char *v30; // edx
  DWORD LastError; // eax
  char *v32; // ecx
  volatile signed __int32 *v33; // esi
  struct NotesManagerLogging *v34; // eax
  struct NotesManagerLogging *v35; // eax
  HWND *v36; // [esp+0h] [ebp-150h]
  HWND *v37; // [esp+4h] [ebp-14Ch]
  const char *v38; // [esp+8h] [ebp-148h]
  _DWORD *v39[3]; // [esp+14h] [ebp-13Ch] BYREF
  char *v40; // [esp+20h] [ebp-130h]
  HWND *v41; // [esp+24h] [ebp-12Ch]
  char *j; // [esp+28h] [ebp-128h]
  char *v43; // [esp+2Ch] [ebp-124h]
  char *v44; // [esp+30h] [ebp-120h]
  char v45[4]; // [esp+34h] [ebp-11Ch] BYREF
  int *v46; // [esp+38h] [ebp-118h]
  void *v47; // [esp+3Ch] [ebp-114h]
  char *v48; // [esp+40h] [ebp-110h]
  HWND *v49; // [esp+44h] [ebp-10Ch] BYREF
  HWND *v50; // [esp+48h] [ebp-108h]
  int v51; // [esp+4Ch] [ebp-104h]
  int v52; // [esp+50h] [ebp-100h] BYREF
  int *v53; // [esp+54h] [ebp-FCh] BYREF
  int *v54; // [esp+58h] [ebp-F8h]
  int v55; // [esp+5Ch] [ebp-F4h]
  NotesManager *v56; // [esp+60h] [ebp-F0h]
  int v57; // [esp+64h] [ebp-ECh]
  HWND hWnd; // [esp+68h] [ebp-E8h]
  char *v59; // [esp+6Ch] [ebp-E4h]
  char *v60; // [esp+70h] [ebp-E0h]
  char *v61; // [esp+74h] [ebp-DCh]
  char *v62; // [esp+78h] [ebp-D8h]
  char v63; // [esp+7Fh] [ebp-D1h]
  void **v64; // [esp+80h] [ebp-D0h] BYREF
  _BYTE v65[12]; // [esp+84h] [ebp-CCh] BYREF
  int v66; // [esp+90h] [ebp-C0h]
  int v67; // [esp+9Ch] [ebp-B4h]
  GUID ActivityId; // [esp+A4h] [ebp-ACh] BYREF
  _BYTE v69[104]; // [esp+C4h] [ebp-8Ch] BYREF
  volatile signed __int32 *v70[3]; // [esp+12Ch] [ebp-24h] BYREF
  volatile signed __int32 **v71; // [esp+138h] [ebp-18h]
  int v72; // [esp+14Ch] [ebp-4h]
  void *retaddr; // [esp+154h] [ebp+4h]

  v56 = this;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v64,
    (int)"FixUpNoteWindowOwners",
    (int)this);
  v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity((NotesManagerTraceLogging::FixUpNoteWindowOwners *)&v64);
  v72 = 0;
  if ( *((_DWORD *)this + 27) )
  {
    if ( GetWindowBand(*((_DWORD *)this + 27), v45) )
    {
      v60 = 0;
      v61 = 0;
      v62 = 0;
      v53 = 0;
      v54 = 0;
      v55 = 0;
      LOBYTE(v72) = 15;
      AcquireSRWLockShared((PSRWLOCK)this + 50);
      LOBYTE(v72) = 16;
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v53, (int **)this + 52);
      LOBYTE(v72) = 15;
      if ( this != (NotesManager *)-200 )
        ReleaseSRWLockShared((PSRWLOCK)this + 50);
      v9 = v53;
      v10 = v54;
      while ( 1 )
      {
        v46 = v9;
        if ( v9 == v10 )
          break;
        v59 = 0;
        v52 = 0;
        HWNDsFromViewInfo = (void *)NotesManager::_GetHWNDsFromViewInfo((const struct ViewInfo *)&v52, v36, v37);
        v47 = HWNDsFromViewInfo;
        if ( (int)HWNDsFromViewInfo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            6237,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            HWNDsFromViewInfo,
            (unsigned int)v36,
            (const char *)v37,
            (int)v38);
          LOBYTE(v72) = 14;
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v53);
          LOBYTE(v72) = 13;
          if ( v60 )
          {
            for ( i = v60; ; i += 8 )
            {
              v48 = i;
              if ( i == v61 )
                break;
            }
            operator delete(v60);
            v60 = 0;
            v61 = 0;
            v62 = 0;
          }
          v72 = -1;
          v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
          wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
          v72 = 17;
          if ( v71 )
          {
            if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
            {
              v13 = (volatile signed __int32 *)v71;
              if ( v71 )
              {
                LOBYTE(v72) = 20;
                wil::details::shared_buffer::reset(v71 + 37);
                LOBYTE(v72) = 19;
                wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
                if ( *((_DWORD *)v13 + 1) == 1 )
                {
                  *((_DWORD *)v13 + 1) = 2;
                  v14 = NotesManagerLogging::Instance();
                  _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), (LPCGUID)(v13 + 3));
                }
                *((_DWORD *)v13 + 1) = 3;
                LOBYTE(v72) = 17;
                operator delete((void *)v13);
              }
            }
            v71 = 0;
          }
          LOBYTE(v72) = 22;
          wil::details::shared_buffer::reset(v70);
          LOBYTE(v72) = 21;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
          if ( v67 == 1 )
          {
            v67 = 2;
            v15 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &ActivityId);
          }
          v67 = 3;
          LOBYTE(v72) = 17;
          if ( v66 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
          v72 = -1;
          return (int)v47;
        }
        v16 = v61;
        if ( v61 == v62 )
        {
          std::vector<std::pair<HWND__ *,HWND__ *>>::_Reserve(v61);
          v16 = v61;
        }
        *(_DWORD *)v16 = v52;
        *((_DWORD *)v16 + 1) = v59;
        v61 = v16 + 8;
        v9 += 2;
      }
      v49 = 0;
      v50 = 0;
      v51 = 0;
      LOBYTE(v72) = 23;
      v39[0] = v56;
      v39[1] = v45;
      v39[2] = &v49;
      v17 = (NotesManager *)lambda_a7792f6515f1443df915788fc6e6f5c4_::operator()(v39, 3u);
      v56 = v17;
      if ( (int)v17 >= 0 )
      {
        v22 = (HWND)lambda_a7792f6515f1443df915788fc6e6f5c4_::operator()(v39, 2u);
        hWnd = v22;
        if ( (int)v22 >= 0 )
        {
          v57 = 0;
          v27 = v49;
          v28 = v50;
          while ( 1 )
          {
            v41 = v27;
            if ( v27 == v28 )
              break;
            hWnd = *v27;
            WindowLongW = GetWindowLongW(hWnd, -8);
            if ( WindowLongW )
            {
              v30 = v60;
              for ( j = v60; ; j = v30 )
              {
                v59 = v30;
                if ( v30 == v61 )
                  break;
                if ( *(_DWORD *)v30 == WindowLongW )
                {
                  if ( v30 != v61 )
                  {
                    SetLastError(0);
                    if ( SetWindowLongW(hWnd, -8, *((_DWORD *)v59 + 1))
                      || (LastError = GetLastError(), v63 = 1, !LastError) )
                    {
                      v63 = 0;
                    }
                    if ( v63 )
                      wil::details::in1diag3::_Log_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v36,
                        (unsigned int)v37,
                        v38);
                    ++v57;
                  }
                  break;
                }
                v30 += 8;
              }
            }
            ++v27;
          }
          NotesManagerTraceLogging::FixUpNoteWindowOwners::Stop(
            (NotesManagerTraceLogging::FixUpNoteWindowOwners *)&v64,
            v57);
          LOBYTE(v72) = 15;
          std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v49);
          LOBYTE(v72) = 14;
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v53);
          LOBYTE(v72) = 13;
          if ( v60 )
          {
            v32 = v60;
            v40 = v60;
            while ( v32 != v61 )
            {
              v32 += 8;
              v40 = v32;
            }
            operator delete(v60);
            v60 = 0;
            v61 = 0;
            v62 = 0;
          }
          v72 = -1;
          v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
          wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
          v72 = 43;
          if ( v71 )
          {
            if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
            {
              v33 = (volatile signed __int32 *)v71;
              if ( v71 )
              {
                LOBYTE(v72) = 46;
                wil::details::shared_buffer::reset(v71 + 37);
                LOBYTE(v72) = 45;
                wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v33 + 11));
                if ( *((_DWORD *)v33 + 1) == 1 )
                {
                  *((_DWORD *)v33 + 1) = 2;
                  v34 = NotesManagerLogging::Instance();
                  _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v34 + 1), (LPCGUID)(v33 + 3));
                }
                *((_DWORD *)v33 + 1) = 3;
                LOBYTE(v72) = 43;
                operator delete((void *)v33);
              }
            }
            v71 = 0;
          }
          LOBYTE(v72) = 48;
          wil::details::shared_buffer::reset(v70);
          LOBYTE(v72) = 47;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
          if ( v67 == 1 )
          {
            v67 = 2;
            v35 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v35 + 1), &ActivityId);
          }
          v67 = 3;
          LOBYTE(v72) = 43;
          if ( v66 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
          v72 = -1;
          return 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            6281,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v22,
            (unsigned int)v36,
            (const char *)v37,
            (int)v38);
          LOBYTE(v72) = 15;
          std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v49);
          LOBYTE(v72) = 14;
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v53);
          LOBYTE(v72) = 13;
          if ( v60 )
          {
            for ( k = v60; ; k += 8 )
            {
              v43 = k;
              if ( k == v61 )
                break;
            }
            operator delete(v60);
            v60 = 0;
            v61 = 0;
            v62 = 0;
          }
          v72 = -1;
          v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
          wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
          v72 = 30;
          if ( v71 )
          {
            if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
            {
              v24 = (volatile signed __int32 *)v71;
              if ( v71 )
              {
                LOBYTE(v72) = 33;
                wil::details::shared_buffer::reset(v71 + 37);
                LOBYTE(v72) = 32;
                wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v24 + 11));
                if ( *((_DWORD *)v24 + 1) == 1 )
                {
                  *((_DWORD *)v24 + 1) = 2;
                  v25 = NotesManagerLogging::Instance();
                  _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v25 + 1), (LPCGUID)(v24 + 3));
                }
                *((_DWORD *)v24 + 1) = 3;
                LOBYTE(v72) = 30;
                operator delete((void *)v24);
              }
            }
            v71 = 0;
          }
          LOBYTE(v72) = 35;
          wil::details::shared_buffer::reset(v70);
          LOBYTE(v72) = 34;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
          if ( v67 == 1 )
          {
            v67 = 2;
            v26 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v26 + 1), &ActivityId);
          }
          v67 = 3;
          LOBYTE(v72) = 30;
          if ( v66 )
            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
          return (int)hWnd;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          6279,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17,
          (unsigned int)v36,
          (const char *)v37,
          (int)v38);
        LOBYTE(v72) = 15;
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v49);
        LOBYTE(v72) = 14;
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v53);
        LOBYTE(v72) = 13;
        if ( v60 )
        {
          for ( m = v60; ; m += 8 )
          {
            v44 = m;
            if ( m == v61 )
              break;
          }
          operator delete(v60);
          v60 = 0;
          v61 = 0;
          v62 = 0;
        }
        v72 = -1;
        v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
        v72 = 24;
        if ( v71 )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
          {
            v19 = (volatile signed __int32 *)v71;
            if ( v71 )
            {
              LOBYTE(v72) = 27;
              wil::details::shared_buffer::reset(v71 + 37);
              LOBYTE(v72) = 26;
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v19 + 11));
              if ( *((_DWORD *)v19 + 1) == 1 )
              {
                *((_DWORD *)v19 + 1) = 2;
                v20 = NotesManagerLogging::Instance();
                _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v20 + 1), (LPCGUID)(v19 + 3));
              }
              *((_DWORD *)v19 + 1) = 3;
              LOBYTE(v72) = 24;
              operator delete((void *)v19);
            }
          }
          v71 = 0;
        }
        LOBYTE(v72) = 29;
        wil::details::shared_buffer::reset(v70);
        LOBYTE(v72) = 28;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
        if ( v67 == 1 )
        {
          v67 = 2;
          v21 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v21 + 1), &ActivityId);
        }
        v67 = 3;
        LOBYTE(v72) = 24;
        if ( v66 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
        v72 = -1;
        return (int)v56;
      }
    }
    else
    {
      v72 = -1;
      v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
      v72 = 7;
      if ( v71 )
      {
        if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
        {
          v6 = (volatile signed __int32 *)v71;
          if ( v71 )
          {
            LOBYTE(v72) = 10;
            wil::details::shared_buffer::reset(v71 + 37);
            LOBYTE(v72) = 9;
            wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
            if ( *((_DWORD *)v6 + 1) == 1 )
            {
              *((_DWORD *)v6 + 1) = 2;
              v7 = NotesManagerLogging::Instance();
              _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v7 + 1), (LPCGUID)(v6 + 3));
            }
            *((_DWORD *)v6 + 1) = 3;
            LOBYTE(v72) = 7;
            operator delete((void *)v6);
          }
        }
        v71 = 0;
      }
      LOBYTE(v72) = 12;
      wil::details::shared_buffer::reset(v70);
      LOBYTE(v72) = 11;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
      if ( v67 == 1 )
      {
        v67 = 2;
        v8 = NotesManagerLogging::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), &ActivityId);
      }
      v67 = 3;
      LOBYTE(v72) = 7;
      if ( v66 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
      v72 = -1;
      return -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      6215,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      (unsigned int)v36,
      (const char *)v37,
      (int)v38);
    v72 = -1;
    v64 = &NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v64);
    v72 = 1;
    if ( v71 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v71, 0xFFFFFFFF) )
      {
        v2 = (volatile signed __int32 *)v71;
        if ( v71 )
        {
          LOBYTE(v72) = 4;
          wil::details::shared_buffer::reset(v71 + 37);
          LOBYTE(v72) = 3;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v2 + 11));
          if ( *((_DWORD *)v2 + 1) == 1 )
          {
            *((_DWORD *)v2 + 1) = 2;
            v3 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v3 + 1), (LPCGUID)(v2 + 3));
          }
          *((_DWORD *)v2 + 1) = 3;
          LOBYTE(v72) = 1;
          operator delete((void *)v2);
        }
      }
      v71 = 0;
    }
    LOBYTE(v72) = 6;
    wil::details::shared_buffer::reset(v70);
    LOBYTE(v72) = 5;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v69);
    if ( v67 == 1 )
    {
      v67 = 2;
      v4 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), &ActivityId);
    }
    v67 = 3;
    LOBYTE(v72) = 1;
    if ( v66 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
    v72 = -1;
    return -2147418113;
  }
}
