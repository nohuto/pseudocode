/*
 * XREFs of ?_HandleMainWindowRestore@NotesManager@@AAEJXZ @ 0x102F4891
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ @ 0x102F46EE (-_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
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
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 *     ?StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5984 (-StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QAEXXZ.c)
 */

void *__thiscall NotesManager::_HandleMainWindowRestore(NotesManager *this)
{
  void *v2; // eax
  void *v3; // edi
  char *v4; // ecx
  int i; // esi
  void *v6; // eax
  volatile signed __int32 *v7; // esi
  struct NotesManagerLogging *v8; // eax
  struct NotesManagerLogging *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-F0h]
  const char *v12; // [esp+4h] [ebp-ECh]
  int v13; // [esp+8h] [ebp-E8h]
  int v14; // [esp+18h] [ebp-D8h] BYREF
  int v15; // [esp+1Ch] [ebp-D4h]
  int v16; // [esp+20h] [ebp-D0h]
  void **v17; // [esp+24h] [ebp-CCh] BYREF
  char v18[12]; // [esp+28h] [ebp-C8h] BYREF
  int v19; // [esp+34h] [ebp-BCh]
  int v20; // [esp+40h] [ebp-B0h]
  GUID ActivityId; // [esp+48h] [ebp-A8h] BYREF
  char v22[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v23; // [esp+D0h] [ebp-20h] BYREF
  volatile signed __int32 **v24; // [esp+DCh] [ebp-14h]
  int v25; // [esp+ECh] [ebp-4h]
  void *retaddr; // [esp+F4h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"HandleMainWindowRestore",
    (int)this);
  v17 = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  NotesManagerTraceLogging::HandleMainWindowRestore::StartActivity((NotesManagerTraceLogging::HandleMainWindowRestore *)&v17);
  v25 = 1;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v2 = (void *)wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___();
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = (char *)this + 120;
    *((_BYTE *)this + 120) = 1;
    for ( i = v14; i != v15; i += 8 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)i + 12) + 64))(
                     *(_DWORD *)(**(_DWORD **)(*(_DWORD *)i + 12) + 64),
                     *(_DWORD *)(*(_DWORD *)i + 12),
                     0);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v6,
          v11,
          v12,
          v13);
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v17, (int)v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      6175,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2,
      v11,
      v12,
      v13);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v14);
  v17 = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  if ( v24 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v24, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v24;
      if ( v24 )
      {
        wil::details::shared_buffer::reset(v24 + 37);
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
    v24 = 0;
  }
  wil::details::shared_buffer::reset(&v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
  }
  v20 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v3;
}
