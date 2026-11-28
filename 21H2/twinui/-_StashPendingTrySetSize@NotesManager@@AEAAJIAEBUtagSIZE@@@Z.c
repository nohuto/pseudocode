/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802EBB5C
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1C00 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009CC3C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x1802CAB1C (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CBF48 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x1802D4558 (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E529C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_StashPendingTrySetSize(NotesManager *this, int a2, struct tagSIZE *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 i; // rdx
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v12; // [rsp+28h] [rbp-1A0h]
  __int128 v13; // [rsp+38h] [rbp-190h]
  __int64 v14; // [rsp+48h] [rbp-180h]
  __int64 v15; // [rsp+50h] [rbp-178h]
  char *v16; // [rsp+58h] [rbp-170h]
  _QWORD v17[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v15 = -2LL;
  v11 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"StashPendingTrySetSize");
  v17[0] = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(
    (NotesManagerTraceLogging::StashPendingTrySetSize *)v17,
    a2,
    a3);
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) >= 2 )
  {
    v16 = (char *)this + 488;
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    v7 = *((_QWORD *)this + 56);
    for ( i = *((_QWORD *)this + 55); i != v7 && a2 != *(_DWORD *)(i + 12); i += 40LL )
      ;
    try
    {
      if ( i == v7 )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          (__int64 *)this + 55,
          &v11,
          a3);
      }
      else
      {
        LODWORD(v12) = 0x1000000;
        WORD2(v12) = 1;
        DWORD2(v12) = 0;
        HIDWORD(v12) = a2;
        *(_QWORD *)&v13 = 0LL;
        *((struct tagSIZE *)&v13 + 1) = *a3;
        v14 = 0LL;
        *(_OWORD *)i = v12;
        *(_OWORD *)(i + 16) = v13;
        *(_QWORD *)(i + 32) = v14;
      }
      if ( this != (NotesManager *)-488LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, i);
      v6 = 0;
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x1607,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = v11;
    }
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F3,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize((NotesManagerTraceLogging::StashPendingTrySetSize *)v17);
  return v6;
}
