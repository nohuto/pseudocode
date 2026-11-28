/*
 * XREFs of ?_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z @ 0x102FAB8B
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD4B8 (--$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManager@.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QAEXI@Z @ 0x102E6CE9 (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QAEXI@Z.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 */

int __thiscall NotesManager::_StashPendingVisibility(
        RTL_SRWLOCK *this,
        unsigned int a2,
        const struct NotesManager::NoteShowPreferences *a3)
{
  volatile signed __int32 *v4; // esi
  struct NotesManagerLogging *v5; // eax
  struct NotesManagerLogging *v6; // eax
  RTL_SRWLOCK *v8; // ecx
  _DWORD *Ptr; // edx
  _DWORD *v10; // eax
  volatile signed __int32 *v11; // esi
  struct NotesManagerLogging *v12; // eax
  struct NotesManagerLogging *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-E4h]
  const char *v15; // [esp+4h] [ebp-E0h]
  int v16; // [esp+8h] [ebp-DCh]
  void **v17; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v18[12]; // [esp+18h] [ebp-CCh] BYREF
  int v19; // [esp+24h] [ebp-C0h]
  int v20; // [esp+30h] [ebp-B4h]
  GUID ActivityId; // [esp+38h] [ebp-ACh] BYREF
  _BYTE v22[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v23[3]; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 **v24; // [esp+CCh] [ebp-18h]
  int v25; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"StashPendingVisibility",
    (int)this);
  v17 = &NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(
    (NotesManagerTraceLogging::StashPendingVisibility *)&v17,
    a2);
  v25 = 0;
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    AcquireSRWLockExclusive(this + 67);
    LOBYTE(v25) = 2;
    v8 = this + 61;
    Ptr = this[62].Ptr;
    v10 = this[61].Ptr;
    if ( v10 == Ptr )
      goto LABEL_18;
    do
    {
      if ( a2 == v10[3] )
        break;
      v10 += 10;
    }
    while ( v10 != Ptr );
    if ( v10 == Ptr )
LABEL_18:
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        v8,
        &a2,
        a3);
    if ( this != (RTL_SRWLOCK *)-268 )
      ReleaseSRWLockExclusive(this + 67);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v17, (int)v8);
    v17 = &NotesManagerTraceLogging::StashPendingVisibility::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
    if ( v24 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v24, 0xFFFFFFFF) )
      {
        v11 = (volatile signed __int32 *)v24;
        if ( v24 )
        {
          wil::details::shared_buffer::reset(v24 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
          if ( *((_DWORD *)v11 + 1) == 1 )
          {
            *((_DWORD *)v11 + 1) = 2;
            v12 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), (LPCGUID)(v11 + 3));
          }
          *((_DWORD *)v11 + 1) = 3;
          operator delete((void *)v11);
        }
      }
      v24 = 0;
    }
    wil::details::shared_buffer::reset(v23);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
    if ( v20 == 1 )
    {
      v20 = 2;
      v13 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
    }
    v20 = 3;
    if ( v19 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      5517,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v14,
      v15,
      v16);
    v17 = &NotesManagerTraceLogging::StashPendingVisibility::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
    if ( v24 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v24, 0xFFFFFFFF) )
      {
        v4 = (volatile signed __int32 *)v24;
        if ( v24 )
        {
          wil::details::shared_buffer::reset(v24 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
          if ( *((_DWORD *)v4 + 1) == 1 )
          {
            *((_DWORD *)v4 + 1) = 2;
            v5 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)(v4 + 3));
          }
          *((_DWORD *)v4 + 1) = 3;
          operator delete((void *)v4);
        }
      }
      v24 = 0;
    }
    wil::details::shared_buffer::reset(v23);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
    if ( v20 == 1 )
    {
      v20 = 2;
      v6 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), &ActivityId);
    }
    v20 = 3;
    if ( v19 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
    return -2147418113;
  }
}
