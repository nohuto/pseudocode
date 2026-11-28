/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102FA125
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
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
 *     ??$emplace_back@AAIAAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAI0ABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD46A (--$emplace_back@AAIAAIABUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManag.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QAEXII@Z @ 0x102E6B1D (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QAEXII@Z.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 */

int __thiscall NotesManager::_StashPendingShowAsStandalone(
        RTL_SRWLOCK *this,
        unsigned int a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  volatile signed __int32 *v5; // esi
  struct NotesManagerLogging *v6; // eax
  struct NotesManagerLogging *v7; // eax
  _DWORD *Ptr; // edx
  _DWORD *v10; // eax
  int v11; // ecx
  volatile signed __int32 *v12; // esi
  struct NotesManagerLogging *v13; // eax
  struct NotesManagerLogging *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-E4h]
  const char *v16; // [esp+4h] [ebp-E0h]
  int v17; // [esp+8h] [ebp-DCh]
  void **v18; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v19[12]; // [esp+18h] [ebp-CCh] BYREF
  int v20; // [esp+24h] [ebp-C0h]
  int v21; // [esp+30h] [ebp-B4h]
  GUID ActivityId; // [esp+38h] [ebp-ACh] BYREF
  _BYTE v23[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v24[3]; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 **v25; // [esp+CCh] [ebp-18h]
  int v26; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"StashPendingShowAsStandalone",
    (int)this);
  v18 = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(
    (NotesManagerTraceLogging::StashPendingShowAsStandalone *)&v18,
    a2,
    a3);
  v26 = 0;
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    AcquireSRWLockExclusive(this + 67);
    LOBYTE(v26) = 2;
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
    {
LABEL_18:
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
        &this[61].Ptr,
        (int *)&a2,
        (int *)&a3,
        a4);
    }
    else
    {
      v11 = a3;
      *(_BYTE *)v10 = 0;
      *((_BYTE *)v10 + 2) = 1;
      v10[2] = v11;
    }
    if ( this != (RTL_SRWLOCK *)-268 )
      ReleaseSRWLockExclusive(this + 67);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v18, v11);
    v18 = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
    if ( v25 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v25, 0xFFFFFFFF) )
      {
        v12 = (volatile signed __int32 *)v25;
        if ( v25 )
        {
          wil::details::shared_buffer::reset(v25 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v12 + 11));
          if ( *((_DWORD *)v12 + 1) == 1 )
          {
            *((_DWORD *)v12 + 1) = 2;
            v13 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), (LPCGUID)(v12 + 3));
          }
          *((_DWORD *)v12 + 1) = 3;
          operator delete((void *)v12);
        }
      }
      v25 = 0;
    }
    wil::details::shared_buffer::reset(v24);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
    if ( v21 == 1 )
    {
      v21 = 2;
      v14 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), &ActivityId);
    }
    v21 = 3;
    if ( v20 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      5580,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v15,
      v16,
      v17);
    v18 = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
    if ( v25 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v25, 0xFFFFFFFF) )
      {
        v5 = (volatile signed __int32 *)v25;
        if ( v25 )
        {
          wil::details::shared_buffer::reset(v25 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v5 + 11));
          if ( *((_DWORD *)v5 + 1) == 1 )
          {
            *((_DWORD *)v5 + 1) = 2;
            v6 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), (LPCGUID)(v5 + 3));
          }
          *((_DWORD *)v5 + 1) = 3;
          operator delete((void *)v5);
        }
      }
      v25 = 0;
    }
    wil::details::shared_buffer::reset(v24);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
    if ( v21 == 1 )
    {
      v21 = 2;
      v7 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v7 + 1), &ActivityId);
    }
    v21 = 3;
    if ( v20 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
    return -2147418113;
  }
}
