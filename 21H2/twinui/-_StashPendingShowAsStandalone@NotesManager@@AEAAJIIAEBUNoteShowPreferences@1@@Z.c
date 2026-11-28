/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EB814
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EA7F4 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009CC3C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802CAA2C (--$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesMa.c)
 *     ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CBEF0 (--1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x1802D432C (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E529C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(
        NotesManager *this,
        int a2,
        int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 i; // rax
  const char *v11; // r9
  int v13; // [rsp+20h] [rbp-198h] BYREF
  int v14; // [rsp+28h] [rbp-190h] BYREF
  __int64 v15; // [rsp+30h] [rbp-188h]
  char *v16; // [rsp+38h] [rbp-180h]
  _QWORD v17[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v15 = -2LL;
  v13 = a2;
  v14 = a3;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StashPendingShowAsStandalone");
  v17[0] = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(
    (NotesManagerTraceLogging::StashPendingShowAsStandalone *)v17,
    a2,
    a3);
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) >= 2 )
  {
    v16 = (char *)this + 488;
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    v9 = *((_QWORD *)this + 56);
    for ( i = *((_QWORD *)this + 55); i != v9 && a2 != *(_DWORD *)(i + 12); i += 40LL )
      ;
    try
    {
      if ( i == v9 )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
          (__int64 *)this + 55,
          &v13,
          &v14,
          a4);
      }
      else
      {
        *(_BYTE *)i = 0;
        *(_BYTE *)(i + 2) = 1;
        *(_DWORD *)(i + 8) = a3;
      }
      if ( this != (NotesManager *)-488LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, v9);
      v8 = 0;
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x15E9,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
    }
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15D6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone((NotesManagerTraceLogging::StashPendingShowAsStandalone *)v17);
  return v8;
}
