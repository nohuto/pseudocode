/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z @ 0x102E4E80 (-SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$StashPendingSizeAndPositionGetViewCountFailed@ABJ@NotesManagerTraceLogging@@SGXABJ@Z @ 0x102DA85D (--$StashPendingSizeAndPositionGetViewCountFailed@ABJ@NotesManagerTraceLogging@@SGXABJ@Z.c)
 *     ??$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD51A (--$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocato.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E6BA3 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@ABUtagPOIN.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 */

int __thiscall NotesManager::_StashPendingSizeAndPosition(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  const struct tagSIZE *v5; // ebx
  const struct tagPOINT *v6; // esi
  volatile signed __int32 *v7; // esi
  struct NotesManagerLogging *v8; // eax
  struct NotesManagerLogging *v9; // eax
  RTL_SRWLOCK *v11; // esi
  RTL_SRWLOCK *v12; // ecx
  struct tagPOINT *Ptr; // eax
  struct tagPOINT *v14; // edx
  struct tagPOINT *v15; // edi
  volatile signed __int32 *v16; // esi
  struct NotesManagerLogging *v17; // eax
  struct NotesManagerLogging *v18; // eax
  struct tagSIZE *v19; // [esp+14h] [ebp-D8h]
  struct tagPOINT *v20; // [esp+18h] [ebp-D4h] BYREF
  void **v21; // [esp+1Ch] [ebp-D0h] BYREF
  _BYTE v22[12]; // [esp+20h] [ebp-CCh] BYREF
  int v23; // [esp+2Ch] [ebp-C0h]
  int v24; // [esp+38h] [ebp-B4h]
  GUID ActivityId; // [esp+40h] [ebp-ACh] BYREF
  _BYTE v26[104]; // [esp+60h] [ebp-8Ch] BYREF
  volatile signed __int32 *v27[3]; // [esp+C8h] [ebp-24h] BYREF
  volatile signed __int32 **v28; // [esp+D4h] [ebp-18h]
  int v29; // [esp+E8h] [ebp-4h]

  v5 = a3;
  v6 = a4;
  v19 = a3;
  v20 = a4;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v21,
    (int)"StashPendingSizeAndPosition",
    (int)this);
  v21 = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
    (NotesManagerTraceLogging::StashPendingSizeAndPosition *)&v21,
    a2,
    v5,
    v6);
  v29 = 0;
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    v11 = this + 67;
    AcquireSRWLockExclusive(this + 67);
    LOBYTE(v29) = 2;
    v12 = this + 61;
    Ptr = (struct tagPOINT *)this[62].Ptr;
    v14 = (struct tagPOINT *)this[61].Ptr;
    if ( v14 == Ptr )
      goto LABEL_18;
    do
    {
      if ( a2 == v14[1].y )
        break;
      v14 += 5;
    }
    while ( v14 != Ptr );
    if ( v14 == Ptr )
    {
LABEL_18:
      std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        v12,
        &a2,
        v19,
        v20);
    }
    else
    {
      LOBYTE(v14->x) = 1;
      v14[2].x = v19->cx;
      v15 = v20;
      v14[2].y = v19->cy;
      v14[4] = *v15;
    }
    if ( v11 )
      ReleaseSRWLockExclusive(v11);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v21, (int)v12);
    v21 = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
    if ( v28 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) )
      {
        v16 = (volatile signed __int32 *)v28;
        if ( v28 )
        {
          wil::details::shared_buffer::reset(v28 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v16 + 11));
          if ( *((_DWORD *)v16 + 1) == 1 )
          {
            *((_DWORD *)v16 + 1) = 2;
            v17 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v17 + 1), (LPCGUID)(v16 + 3));
          }
          *((_DWORD *)v16 + 1) = 3;
          operator delete((void *)v16);
        }
      }
      v28 = 0;
    }
    wil::details::shared_buffer::reset(v27);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v26);
    if ( v24 == 1 )
    {
      v24 = 2;
      v18 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), &ActivityId);
    }
    v24 = 3;
    if ( v23 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
    return 0;
  }
  else
  {
    v20 = (struct tagPOINT *)-2147418113;
    NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>((int *)&v20);
    v21 = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
    if ( v28 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) )
      {
        v7 = (volatile signed __int32 *)v28;
        if ( v28 )
        {
          wil::details::shared_buffer::reset(v28 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
          if ( *((_DWORD *)v7 + 1) == 1 )
          {
            *((_DWORD *)v7 + 1) = 2;
            v8 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), (LPCGUID)(v7 + 3));
          }
          *((_DWORD *)v7 + 1) = 3;
          operator delete((void *)v7);
        }
      }
      v28 = 0;
    }
    wil::details::shared_buffer::reset(v27);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v26);
    if ( v24 == 1 )
    {
      v24 = 2;
      v9 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
    }
    v24 = 3;
    if ( v23 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
    return -2147418113;
  }
}
