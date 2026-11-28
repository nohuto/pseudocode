/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___::Run @ 0x10145400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___--Run.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x102E3133 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXABUtagRECT@@@Z @ 0x102E5E18 (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXABUtagRECT@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E87BE (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QAEXH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 */

int __thiscall NotesManager::_MoveWindowsInsideRect(NotesManager *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v3; // esi
  int v4; // ecx
  int *v5; // ebx
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  void *v9; // eax
  void *v10; // esi
  bool v11; // zf
  volatile signed __int32 *v12; // esi
  struct NotesManagerLogging *v13; // eax
  struct NotesManagerLogging *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-118h]
  const char *v17; // [esp+4h] [ebp-114h]
  int v18; // [esp+8h] [ebp-110h]
  struct tagPOINT v19; // [esp+14h] [ebp-104h] BYREF
  int v20; // [esp+1Ch] [ebp-FCh]
  int v21; // [esp+20h] [ebp-F8h]
  struct tagSIZE v22; // [esp+24h] [ebp-F4h] BYREF
  struct tagPOINT v23; // [esp+2Ch] [ebp-ECh] BYREF
  int *v24; // [esp+34h] [ebp-E4h] BYREF
  int v25; // [esp+38h] [ebp-E0h]
  int v26; // [esp+3Ch] [ebp-DCh]
  int v27; // [esp+40h] [ebp-D8h]
  struct tagRECT *v28; // [esp+44h] [ebp-D4h]
  int v29; // [esp+48h] [ebp-D0h]
  void **v30; // [esp+4Ch] [ebp-CCh] BYREF
  _BYTE v31[12]; // [esp+50h] [ebp-C8h] BYREF
  int v32; // [esp+5Ch] [ebp-BCh]
  int v33; // [esp+68h] [ebp-B0h]
  GUID ActivityId; // [esp+70h] [ebp-A8h] BYREF
  _BYTE v35[104]; // [esp+90h] [ebp-88h] BYREF
  volatile signed __int32 *v36; // [esp+F8h] [ebp-20h] BYREF
  volatile signed __int32 **v37; // [esp+104h] [ebp-14h]
  int v38; // [esp+114h] [ebp-4h]
  void *retaddr; // [esp+11Ch] [ebp+4h]

  v28 = a2;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 200);
  v38 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v24, (int **)this + 52);
  LOBYTE(v38) = 0;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  v5 = v24;
  v6 = (v25 - (int)v24) >> 3;
  if ( v6 > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v30,
      (int)"MoveWindowsInsideRect",
      v4);
    v30 = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)&v30,
      v28);
    v7 = 0;
    LOBYTE(v38) = 2;
    v8 = (int)(v5 + 2);
    v29 = 0;
    v27 = v6 - 1;
    do
    {
      v22.cx = 0;
      v22.cy = 0;
      v23.x = 0;
      v23.y = 0;
      if ( !NotesManager::_GetViewSizeAndPosition(v8, &v22, &v23) )
      {
        v19.x = 0;
        v19.y = 0;
        v20 = 0;
        v21 = 0;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(&v28->left, &v22.cx, &v23.x, &v19.x) )
        {
          v9 = (void *)NotesManager::_SetViewSizeAndPosition(v8, v20 - v19.x, v21 - v19.y, v19);
          v10 = v9;
          v11 = v9 == 0;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9,
              v16,
              v17,
              v18);
            v11 = v10 == 0;
          }
          v7 = v29;
          if ( v11 )
            v7 = ++v29;
        }
        else
        {
          v7 = v29;
        }
      }
      v8 += 8;
      --v27;
    }
    while ( v27 );
    NotesManagerTraceLogging::MoveWindowsInsideRect::Stop((NotesManagerTraceLogging::MoveWindowsInsideRect *)&v30, v7);
    LOBYTE(v38) = 0;
    v30 = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
    LOBYTE(v38) = 3;
    if ( v37 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v37, 0xFFFFFFFF) )
      {
        v12 = (volatile signed __int32 *)v37;
        if ( v37 )
        {
          LOBYTE(v38) = 6;
          wil::details::shared_buffer::reset(v37 + 37);
          LOBYTE(v38) = 5;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v12 + 11));
          if ( *((_DWORD *)v12 + 1) == 1 )
          {
            *((_DWORD *)v12 + 1) = 2;
            v13 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), (LPCGUID)(v12 + 3));
          }
          *((_DWORD *)v12 + 1) = 3;
          LOBYTE(v38) = 3;
          operator delete((void *)v12);
        }
      }
      v37 = 0;
    }
    LOBYTE(v38) = 8;
    wil::details::shared_buffer::reset(&v36);
    LOBYTE(v38) = 7;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v35);
    if ( v33 == 1 )
    {
      v33 = 2;
      v14 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), &ActivityId);
    }
    v33 = 3;
    LOBYTE(v38) = 3;
    if ( v32 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
    LOBYTE(v38) = 0;
  }
  v38 = -1;
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v24);
  return 0;
}
