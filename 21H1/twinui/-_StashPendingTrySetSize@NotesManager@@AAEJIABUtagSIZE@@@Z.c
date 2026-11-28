/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818
 * Callers:
 *     ?TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z @ 0x102F02F0 (-TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z.c)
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
 *     ??$emplace_back@AAIABUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@@Z @ 0x102DD4E9 (--$emplace_back@AAIABUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingVie.c)
 *     ??0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@@Z @ 0x102DD6FA (--0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@@Z.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@@Z @ 0x102E6C55 (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 */

int __thiscall NotesManager::_StashPendingTrySetSize(RTL_SRWLOCK *this, unsigned int a2, struct tagSIZE *a3)
{
  const struct tagSIZE *v4; // ebx
  volatile signed __int32 *v5; // esi
  struct NotesManagerLogging *v6; // eax
  struct NotesManagerLogging *v7; // eax
  RTL_SRWLOCK *v9; // esi
  RTL_SRWLOCK *v10; // edx
  _DWORD *Ptr; // eax
  _DWORD *i; // edi
  int v13; // ecx
  volatile signed __int32 *v14; // esi
  struct NotesManagerLogging *v15; // eax
  struct NotesManagerLogging *v16; // eax
  unsigned int v17; // [esp+0h] [ebp-110h]
  const char *v18; // [esp+4h] [ebp-10Ch]
  int v19; // [esp+8h] [ebp-108h]
  _BYTE v20[40]; // [esp+10h] [ebp-100h] BYREF
  RTL_SRWLOCK *v21; // [esp+38h] [ebp-D8h]
  struct tagSIZE *v22; // [esp+3Ch] [ebp-D4h]
  void **v23; // [esp+40h] [ebp-D0h] BYREF
  _BYTE v24[12]; // [esp+44h] [ebp-CCh] BYREF
  int v25; // [esp+50h] [ebp-C0h]
  int v26; // [esp+5Ch] [ebp-B4h]
  GUID ActivityId; // [esp+64h] [ebp-ACh] BYREF
  _BYTE v28[104]; // [esp+84h] [ebp-8Ch] BYREF
  volatile signed __int32 *v29[3]; // [esp+ECh] [ebp-24h] BYREF
  volatile signed __int32 **v30; // [esp+F8h] [ebp-18h]
  int v31; // [esp+10Ch] [ebp-4h]
  int retaddr; // [esp+114h] [ebp+4h]

  v4 = a3;
  v22 = a3;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v23,
    (int)"StashPendingTrySetSize",
    (int)this);
  v23 = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(
    (NotesManagerTraceLogging::StashPendingTrySetSize *)&v23,
    a2,
    v4);
  v31 = 0;
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    v9 = this + 67;
    v21 = this + 67;
    AcquireSRWLockExclusive(this + 67);
    LOBYTE(v31) = 2;
    v10 = this + 61;
    Ptr = this[62].Ptr;
    for ( i = this[61].Ptr; i != Ptr && a2 != i[3]; i += 10 )
      ;
    if ( i == Ptr )
    {
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(v10, &a2, v22);
    }
    else
    {
      qmemcpy(i, NotesManager::PendingViewInfo::PendingViewInfo((NotesManager::PendingViewInfo *)v20, a2, v22), 0x28u);
      v13 = 0;
      v9 = v21;
    }
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v23, v13);
    v23 = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
    if ( v30 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v30, 0xFFFFFFFF) )
      {
        v14 = (volatile signed __int32 *)v30;
        if ( v30 )
        {
          wil::details::shared_buffer::reset(v30 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v14 + 11));
          if ( *((_DWORD *)v14 + 1) == 1 )
          {
            *((_DWORD *)v14 + 1) = 2;
            v15 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), (LPCGUID)(v14 + 3));
          }
          *((_DWORD *)v14 + 1) = 3;
          operator delete((void *)v14);
        }
      }
      v30 = 0;
    }
    wil::details::shared_buffer::reset(v29);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v28);
    if ( v26 == 1 )
    {
      v26 = 2;
      v16 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v16 + 1), &ActivityId);
    }
    v26 = 3;
    if ( v25 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      5609,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v17,
      v18,
      v19);
    v23 = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
    if ( v30 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v30, 0xFFFFFFFF) )
      {
        v5 = (volatile signed __int32 *)v30;
        if ( v30 )
        {
          wil::details::shared_buffer::reset(v30 + 37);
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
      v30 = 0;
    }
    wil::details::shared_buffer::reset(v29);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v28);
    if ( v26 == 1 )
    {
      v26 = 2;
      v7 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v7 + 1), &ActivityId);
    }
    v26 = 3;
    if ( v25 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
    return -2147418113;
  }
}
