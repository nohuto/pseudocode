/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ @ 0x102F46EE
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5919 (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AAEJXZ @ 0x102F4532 (-_HandleMainWindowIconic@NotesManager@@AAEJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AAEJXZ @ 0x102F4891 (-_HandleMainWindowRestore@NotesManager@@AAEJXZ.c)
 */

void *__thiscall NotesManager::_HandleMainWindowPositionChanged(NotesManager *this)
{
  int v2; // ecx
  volatile signed __int8 *v3; // esi
  int v4; // ecx
  void *v5; // edi
  int v6; // edx
  volatile signed __int32 *v7; // esi
  struct NotesManagerLogging *v8; // eax
  struct NotesManagerLogging *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-DCh]
  const char *v12; // [esp+4h] [ebp-D8h]
  int v13; // [esp+8h] [ebp-D4h]
  void **v14; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v15[12]; // [esp+14h] [ebp-C8h] BYREF
  int v16; // [esp+20h] [ebp-BCh]
  int v17; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v19[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v20; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v21; // [esp+C8h] [ebp-14h]
  int v22; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  if ( !*((_DWORD *)this + 27) || (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) <= 1 )
    return 0;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (int)"HandleMainWindowPositionChanged",
    v2);
  v14 = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity((NotesManagerTraceLogging::HandleMainWindowPositionChanged *)&v14);
  v22 = 0;
  v3 = (char *)this + 119;
  if ( !IsIconic(*((HWND *)this + 27)) )
  {
    if ( _InterlockedOr8(v3, 0) )
    {
      *v3 = 0;
      v5 = (void *)NotesManager::_HandleMainWindowRestore(this);
      if ( (int)v5 < 0 )
      {
        v6 = 6206;
        goto LABEL_10;
      }
    }
LABEL_11:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v14, v4);
    v5 = 0;
    goto LABEL_12;
  }
  if ( _InterlockedOr8(v3, 0) )
    goto LABEL_11;
  *v3 = 1;
  v5 = NotesManager::_HandleMainWindowIconic(this);
  if ( (int)v5 >= 0 )
    goto LABEL_11;
  v6 = 6200;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v5,
    v11,
    v12,
    v13);
LABEL_12:
  v14 = &NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
  if ( v21 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v21;
      if ( v21 )
      {
        wil::details::shared_buffer::reset(v21 + 37);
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
    v21 = 0;
  }
  wil::details::shared_buffer::reset(&v20);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
  }
  v17 = 3;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v5;
}
