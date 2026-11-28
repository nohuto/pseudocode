/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D
 * Callers:
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QAEXPAX@Z @ 0x102E5A5A (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QAEXPAX@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6 (-_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 *     ?erase@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VPendingViewInfo@NotesManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VPendingViewInfo@NotesManager@@@std@@@std@@@2@@Z @ 0x102FBBF0 (-erase@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 */

int __thiscall NotesManager::_HandleViewPendingWork(RTL_SRWLOCK *this, struct ViewInfo *a2)
{
  void *v3; // esi
  int v4; // edi
  int v5; // esi
  _DWORD *Ptr; // ecx
  _DWORD *v7; // edx
  NotesManager *v8; // ecx
  void *v9; // eax
  struct ViewInfo *v10; // esi
  void *v11; // eax
  void *v12; // eax
  int v13; // ecx
  void *v14; // esi
  bool v15; // zf
  void *v16; // eax
  volatile signed __int32 *v17; // edi
  struct NotesManagerLogging *v18; // eax
  struct NotesManagerLogging *v19; // eax
  unsigned int v21; // [esp+0h] [ebp-110h]
  const char *v22; // [esp+4h] [ebp-10Ch]
  int v23; // [esp+8h] [ebp-108h]
  _BYTE v24[4]; // [esp+10h] [ebp-100h] BYREF
  struct tagSIZE v25[5]; // [esp+14h] [ebp-FCh] BYREF
  __int16 cy; // [esp+3Eh] [ebp-D2h] BYREF
  struct ViewInfo *v27; // [esp+40h] [ebp-D0h] BYREF
  void **v28; // [esp+44h] [ebp-CCh] BYREF
  _BYTE v29[12]; // [esp+48h] [ebp-C8h] BYREF
  int v30; // [esp+54h] [ebp-BCh]
  int v31; // [esp+60h] [ebp-B0h]
  GUID ActivityId; // [esp+68h] [ebp-A8h] BYREF
  _BYTE v33[104]; // [esp+88h] [ebp-88h] BYREF
  volatile signed __int32 *v34; // [esp+F0h] [ebp-20h] BYREF
  volatile signed __int32 **v35; // [esp+FCh] [ebp-14h]
  int v36; // [esp+10Ch] [ebp-4h]
  void *retaddr; // [esp+114h] [ebp+4h]

  v27 = a2;
  v3 = (void *)*((_DWORD *)a2 + 2);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"HandleViewPendingWork",
    (int)this);
  v28 = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(
    (NotesManagerTraceLogging::HandleViewPendingWork *)&v28,
    v3);
  v36 = 0;
  v4 = anonymous_namespace_::WindowFromViewWrapper(*((_DWORD ***)a2 + 2));
  if ( !v4 )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      5638,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v21,
      v22,
      v23);
    goto LABEL_26;
  }
  AcquireSRWLockExclusive(this + 67);
  Ptr = this[62].Ptr;
  v7 = this[61].Ptr;
  if ( v7 == Ptr )
    goto LABEL_7;
  do
  {
    if ( v4 == ~v7[3] )
      break;
    v7 += 10;
  }
  while ( v7 != Ptr );
  if ( v7 == Ptr )
  {
LABEL_7:
    if ( this != (RTL_SRWLOCK *)-268 )
      ReleaseSRWLockExclusive(this + 67);
    goto LABEL_25;
  }
  qmemcpy(v25, v7, sizeof(v25));
  std::vector<NotesManager::PendingViewInfo>::erase(v24, v7);
  if ( this != (RTL_SRWLOCK *)-268 )
    ReleaseSRWLockExclusive(this + 67);
  if ( LOBYTE(v25[0].cx) )
  {
    v9 = (void *)NotesManager::_SetViewSizeAndPosition((NotesManager *)this, v25[1].cy, v25[2], (struct tagPOINT)v25[4]);
    v5 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        5662,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v9,
        v21,
        v22,
        v23);
      goto LABEL_26;
    }
  }
  else
  {
    v10 = v27;
    if ( HIBYTE(v25[0].cx) )
    {
      v11 = (void *)NotesManager::_TrySetSize(v8, v27, &v25[3], 0);
      if ( (int)v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v11,
          v21,
          v22,
          v23);
    }
    if ( BYTE2(v25[0].cx) )
    {
      HIWORD(v27) = v25[0].cy;
      v12 = (void *)NotesManager::_ShowAsStandalone(
                      (NotesManager *)this,
                      v10,
                      v25[1].cx,
                      (const struct NotesManager::NoteShowPreferences *)((char *)&v27 + 2));
      v14 = v12;
      v15 = v12 == 0;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12,
          v21,
          v22,
          v23);
        v15 = v14 == 0;
      }
      if ( v15 )
        goto LABEL_24;
    }
  }
  cy = v25[0].cy;
  v16 = (void *)NotesManager::_SetWindowVisibility(
                  (NotesManager *)this,
                  v25[1].cy,
                  1,
                  (const struct NotesManager::NoteShowPreferences *)&cy);
  v5 = (int)v16;
  if ( (int)v16 >= 0 )
  {
LABEL_24:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v28, v13);
LABEL_25:
    v5 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    5681,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v16,
    v21,
    v22,
    v23);
LABEL_26:
  v28 = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  if ( v35 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v35, 0xFFFFFFFF) )
    {
      v17 = (volatile signed __int32 *)v35;
      if ( v35 )
      {
        wil::details::shared_buffer::reset(v35 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v17 + 11));
        if ( *((_DWORD *)v17 + 1) == 1 )
        {
          *((_DWORD *)v17 + 1) = 2;
          v18 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), (LPCGUID)(v17 + 3));
        }
        *((_DWORD *)v17 + 1) = 3;
        operator delete((void *)v17);
      }
    }
    v35 = 0;
  }
  wil::details::shared_buffer::reset(&v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v19 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v19 + 1), &ActivityId);
  }
  v31 = 3;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return v5;
}
