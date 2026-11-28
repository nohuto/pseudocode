/*
 * XREFs of ?_HandleFocusOnWindowMessage@NotesManager@@CGJIJ@Z @ 0x102F43C8
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5843 (-StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QAEXXZ.c)
 */

int __thiscall NotesManager::_HandleFocusOnWindowMessage(HWND this)
{
  int v2; // ecx
  int LastError; // edi
  volatile signed __int32 *v4; // esi
  struct NotesManagerLogging *v5; // eax
  struct NotesManagerLogging *v6; // eax
  void *v8; // [esp+0h] [ebp-DCh]
  unsigned int v9; // [esp+4h] [ebp-D8h]
  const char *v10; // [esp+8h] [ebp-D4h]
  void **v11; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v12[12]; // [esp+14h] [ebp-C8h] BYREF
  int v13; // [esp+20h] [ebp-BCh]
  int v14; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v16[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v17; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v18; // [esp+C8h] [ebp-14h]
  int v19; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v11,
    (int)"HandleFocusOnWindowMessage",
    (int)this);
  v11 = &NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::StartActivity((NotesManagerTraceLogging::HandleFocusOnWindowMessage *)&v11);
  v19 = 0;
  if ( SetForegroundWindow(this) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v11, v2);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v8,
                  v9,
                  v10);
  }
  v11 = &NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  if ( v18 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v18, 0xFFFFFFFF) )
    {
      v4 = (volatile signed __int32 *)v18;
      if ( v18 )
      {
        wil::details::shared_buffer::reset(v18 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
        if ( *((_DWORD *)v4 + 1) == 1 )
        {
          *((_DWORD *)v4 + 1) = 2;
          v5 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)(v4 + 3));
        }
        *((_DWORD *)v4 + 1) = 3;
        operator delete((void *)v4);
      }
    }
    v18 = 0;
  }
  wil::details::shared_buffer::reset(&v17);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v6 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), &ActivityId);
  }
  v14 = 3;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return LastError;
}
