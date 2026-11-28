/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z @ 0x102E2440
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MatchesWindow @ 0x102E2C95 (_anonymous_namespace_--MatchesWindow.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5BCB (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QAEXQAUHWND__@@H@Z @ 0x102E7EB3 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QAEXQAUHWND__@@H@Z.c)
 */

int __thiscall NotesManager::IsFocusOnAnyNote(void *ecx0, NotesManager *this, int *a3)
{
  volatile signed __int32 *v3; // esi
  struct NotesManagerLogging *v4; // eax
  struct NotesManagerLogging *v5; // eax
  RTL_SRWLOCK *v6; // esi
  volatile signed __int32 *v7; // esi
  struct NotesManagerLogging *v8; // eax
  struct NotesManagerLogging *v9; // eax
  int *v10; // esi
  int v11; // eax
  int v12; // eax
  volatile signed __int32 *v13; // esi
  struct NotesManagerLogging *v14; // eax
  struct NotesManagerLogging *v15; // eax
  int *v17; // [esp+1Ch] [ebp-E4h] BYREF
  int *v18; // [esp+20h] [ebp-E0h]
  int v19; // [esp+24h] [ebp-DCh]
  HWND ForegroundWindow; // [esp+28h] [ebp-D8h]
  unsigned __int8 v21; // [esp+2Fh] [ebp-D1h] BYREF
  void **v22; // [esp+30h] [ebp-D0h] BYREF
  _BYTE v23[12]; // [esp+34h] [ebp-CCh] BYREF
  int v24; // [esp+40h] [ebp-C0h]
  int v25; // [esp+4Ch] [ebp-B4h]
  GUID ActivityId; // [esp+54h] [ebp-ACh] BYREF
  _BYTE v27[104]; // [esp+74h] [ebp-8Ch] BYREF
  volatile signed __int32 *v28[3]; // [esp+DCh] [ebp-24h] BYREF
  volatile signed __int32 **v29; // [esp+E8h] [ebp-18h]
  int v30; // [esp+FCh] [ebp-4h]

  if ( *((_BYTE *)this + 296) )
  {
    *a3 = 0;
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v22,
      (int)"IsFocusOnAnyNote",
      (int)ecx0);
    v22 = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
    NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity((NotesManagerTraceLogging::IsFocusOnAnyNote *)&v22);
    v30 = 0;
    *a3 = 0;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v17 = 0;
      v18 = 0;
      v19 = 0;
      LOBYTE(v30) = 8;
      v6 = (RTL_SRWLOCK *)((char *)this + 132);
      AcquireSRWLockShared((PSRWLOCK)this + 33);
      LOBYTE(v30) = 9;
      if ( (unsigned int)((*((_DWORD *)this + 36) - *((_DWORD *)this + 35)) >> 3) >= 2 )
      {
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v17, (int **)this + 35);
        LOBYTE(v30) = 8;
        if ( this != (NotesManager *)-132 )
          ReleaseSRWLockShared(v6);
        v30 = 7;
        v10 = v17 + 2;
        if ( v17 + 2 == v18 )
          goto LABEL_34;
        do
        {
          v21 = 0;
          v11 = anonymous_namespace_::MatchesWindow(ForegroundWindow, &v21);
          if ( (v21 & (unsigned __int8)-(v11 == 0)) != 0 )
            break;
          v10 += 2;
        }
        while ( v10 != v18 );
        if ( v10 == v18 )
LABEL_34:
          v12 = 0;
        else
          v12 = 1;
        *a3 = v12;
        NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
          (NotesManagerTraceLogging::IsFocusOnAnyNote *)&v22,
          ForegroundWindow,
          v12);
        LOBYTE(v30) = 0;
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v17);
        v30 = -1;
        v22 = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
        v30 = 23;
        if ( v29 )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
          {
            v13 = (volatile signed __int32 *)v29;
            if ( v29 )
            {
              LOBYTE(v30) = 26;
              wil::details::shared_buffer::reset(v29 + 37);
              LOBYTE(v30) = 25;
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
              if ( *((_DWORD *)v13 + 1) == 1 )
              {
                *((_DWORD *)v13 + 1) = 2;
                v14 = NotesManagerLogging::Instance();
                _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), (LPCGUID)(v13 + 3));
              }
              *((_DWORD *)v13 + 1) = 3;
              LOBYTE(v30) = 23;
              operator delete((void *)v13);
            }
          }
          v29 = 0;
        }
        LOBYTE(v30) = 28;
        wil::details::shared_buffer::reset(v28);
        LOBYTE(v30) = 27;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
        if ( v25 == 1 )
        {
          v25 = 2;
          v15 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &ActivityId);
        }
        v25 = 3;
        LOBYTE(v30) = 23;
      }
      else
      {
        LOBYTE(v30) = 8;
        if ( this != (NotesManager *)-132 )
          ReleaseSRWLockShared(v6);
        LOBYTE(v30) = 0;
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v17);
        v30 = -1;
        v22 = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
        v30 = 10;
        if ( v29 )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
          {
            v7 = (volatile signed __int32 *)v29;
            if ( v29 )
            {
              LOBYTE(v30) = 13;
              wil::details::shared_buffer::reset(v29 + 37);
              LOBYTE(v30) = 12;
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
              if ( *((_DWORD *)v7 + 1) == 1 )
              {
                *((_DWORD *)v7 + 1) = 2;
                v8 = NotesManagerLogging::Instance();
                _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), (LPCGUID)(v7 + 3));
              }
              *((_DWORD *)v7 + 1) = 3;
              LOBYTE(v30) = 10;
              operator delete((void *)v7);
            }
          }
          v29 = 0;
        }
        LOBYTE(v30) = 15;
        wil::details::shared_buffer::reset(v28);
        LOBYTE(v30) = 14;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
        if ( v25 == 1 )
        {
          v25 = 2;
          v9 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
        }
        v25 = 3;
        LOBYTE(v30) = 10;
      }
    }
    else
    {
      NotesManagerTraceLogging::IsFocusOnAnyNote::Stop((NotesManagerTraceLogging::IsFocusOnAnyNote *)&v22, 0, *a3);
      v30 = -1;
      v22 = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
      v30 = 1;
      if ( v29 )
      {
        if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
        {
          v3 = (volatile signed __int32 *)v29;
          if ( v29 )
          {
            LOBYTE(v30) = 4;
            wil::details::shared_buffer::reset(v29 + 37);
            LOBYTE(v30) = 3;
            wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
            if ( *((_DWORD *)v3 + 1) == 1 )
            {
              *((_DWORD *)v3 + 1) = 2;
              v4 = NotesManagerLogging::Instance();
              _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 3));
            }
            *((_DWORD *)v3 + 1) = 3;
            LOBYTE(v30) = 1;
            operator delete((void *)v3);
          }
        }
        v29 = 0;
      }
      LOBYTE(v30) = 6;
      wil::details::shared_buffer::reset(v28);
      LOBYTE(v30) = 5;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
      if ( v25 == 1 )
      {
        v25 = 2;
        v5 = NotesManagerLogging::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), &ActivityId);
      }
      v25 = 3;
      LOBYTE(v30) = 1;
    }
    if ( v24 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
    v30 = -1;
  }
  return 0;
}
