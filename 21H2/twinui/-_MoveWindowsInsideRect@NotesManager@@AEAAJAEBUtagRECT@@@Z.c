/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7728
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aea6fc1cc27d737a4930ae3dea36f76f___::Run @ 0x1800CA690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aea6fc1cc27d737a4930ae3dea36f76f___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB7DC (--1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CC2CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802CF78C (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x1802D2F94 (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D6A70 (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E54C0 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9A20 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_MoveWindowsInsideRect(NotesManager *this, const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // eax
  int v11; // ebx
  int v13[2]; // [rsp+28h] [rbp-E0h]
  struct tagPOINT v14; // [rsp+30h] [rbp-D8h] BYREF
  struct tagSIZE v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  _QWORD v20[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v19 = -2LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v17, (__int64 **)this + 46);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v5 = v17;
  v6 = (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 4;
  if ( (int)v6 > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"MoveWindowsInsideRect");
    v20[0] = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)v20,
      a2);
    v7 = 0;
    v8 = v5 + 16;
    v9 = (unsigned int)(v6 - 1);
    do
    {
      v15[0] = 0LL;
      v14 = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v8, v15, &v14) )
      {
        v16 = 0LL;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(&a2->left, (int *)v15, (int *)&v14, (int *)&v16) )
        {
          v13[0] = DWORD2(v16) - v16;
          v13[1] = HIDWORD(v16) - DWORD1(v16);
          v15[1] = (struct tagSIZE)v16;
          v10 = NotesManager::_SetViewSizeAndPosition(DWORD1(v16), v8, *(_QWORD *)v13, v16, *(_QWORD *)v13);
          v11 = v10;
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x166A,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v10);
          if ( !v11 )
            ++v7;
        }
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
    NotesManagerTraceLogging::MoveWindowsInsideRect::Stop((NotesManagerTraceLogging::MoveWindowsInsideRect *)v20, v7);
    NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect((NotesManagerTraceLogging::MoveWindowsInsideRect *)v20);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v17);
  return 0LL;
}
