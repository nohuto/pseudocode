/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E6BD4
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAF5C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009CC3C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB65C (--1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D2A78 (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1F44 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9D50 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802EA158 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA2BC (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBFB0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleViewPendingWork(RTL_SRWLOCK *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  __int64 v5; // r15
  unsigned int v6; // edi
  struct tagPOINT *Ptr; // rdx
  struct tagPOINT *i; // rcx
  struct tagPOINT *v9; // rcx
  char *v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // edx
  int v16; // ebx
  __int16 v18; // [rsp+28h] [rbp-E0h] BYREF
  int v19[4]; // [rsp+30h] [rbp-D8h]
  struct tagSIZE v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct tagPOINT v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v22 = -2LL;
  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"HandleViewPendingWork");
  v23[0] = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(
    (NotesManagerTraceLogging::HandleViewPendingWork *)v23,
    v4);
  v5 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 3));
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1610,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_30;
  }
  AcquireSRWLockExclusive(this + 61);
  Ptr = (struct tagPOINT *)this[56].Ptr;
  for ( i = (struct tagPOINT *)this[55].Ptr; i != Ptr && v5 != ~i[1].y; i += 5 )
    ;
  if ( i != Ptr )
  {
    *(_OWORD *)v19 = *(_OWORD *)&i->x;
    *(_OWORD *)&v20[0].cx = *(_OWORD *)&i[2].x;
    v21 = i[4];
    v9 = i + 5;
    if ( v9 != Ptr )
    {
      v10 = (char *)&v9[-5];
      do
      {
        *(_OWORD *)v10 = *(_OWORD *)&v9->x;
        *((_OWORD *)v10 + 1) = *(_OWORD *)&v9[2].x;
        *((struct tagPOINT *)v10 + 4) = v9[4];
        v9 += 5;
        v10 += 40;
      }
      while ( v9 != Ptr );
      Ptr = (struct tagPOINT *)this[56].Ptr;
    }
    this[56].Ptr = &Ptr[-5];
    if ( this != (RTL_SRWLOCK *)-488LL )
      ReleaseSRWLockExclusive(this + 61);
    if ( LOBYTE(v19[0]) )
    {
      v11 = NotesManager::_SetViewSizeAndPosition((NotesManager *)this, v19[3], v20[0], v21);
      if ( v11 < 0 )
      {
        v12 = 5672LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
        v6 = v11;
        goto LABEL_30;
      }
    }
    else
    {
      if ( HIBYTE(v19[0]) )
      {
        v13 = NotesManager::_TrySetSize((NotesManager *)v9, a2, &v20[1], 0LL);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x162E,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v13);
      }
      if ( BYTE2(v19[0]) )
      {
        v18 = v19[1];
        v14 = NotesManager::_ShowAsStandalone(
                (NotesManager *)this,
                a2,
                v19[2],
                (const struct NotesManager::NoteShowPreferences *)&v18);
        v16 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1634,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v14);
        if ( !v16 )
          goto LABEL_29;
      }
    }
    v18 = v19[1];
    v11 = NotesManager::_SetWindowVisibility(
            (NotesManager *)this,
            v19[3],
            1,
            (const struct NotesManager::NoteShowPreferences *)&v18);
    if ( v11 < 0 )
    {
      v12 = 5691LL;
      goto LABEL_28;
    }
LABEL_29:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23, v15);
    goto LABEL_30;
  }
  if ( this != (RTL_SRWLOCK *)-488LL )
    ReleaseSRWLockExclusive(this + 61);
LABEL_30:
  NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork((NotesManagerTraceLogging::HandleViewPendingWork *)v23);
  return v6;
}
