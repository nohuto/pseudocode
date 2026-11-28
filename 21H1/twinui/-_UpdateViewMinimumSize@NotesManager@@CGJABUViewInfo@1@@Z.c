/*
 * XREFs of ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B
 * Callers:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ @ 0x102E4566 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x102E1790 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     ?StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QAEXPAX@Z @ 0x102E6F27 (-StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QAEXPAX@Z.c)
 *     ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QAEXABUtagSIZE@@@Z @ 0x102EA2BD (-Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QAEXABUtagSIZE@@@Z.c)
 */

void *__thiscall NotesManager::_UpdateViewMinimumSize(_DWORD *this)
{
  void *v2; // esi
  int v3; // ecx
  void *MinimumSizeInEffectivePixels; // eax
  void *v5; // esi
  int v6; // esi
  int v7; // edx
  volatile signed __int32 *v8; // edi
  struct NotesManagerLogging *v9; // eax
  struct NotesManagerLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-E8h]
  const char *v13; // [esp+4h] [ebp-E4h]
  int v14; // [esp+8h] [ebp-E0h]
  struct tagSIZE v15; // [esp+10h] [ebp-D8h] BYREF
  int v16; // [esp+18h] [ebp-D0h] BYREF
  void **v17; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v18[12]; // [esp+20h] [ebp-C8h] BYREF
  int v19; // [esp+2Ch] [ebp-BCh]
  int v20; // [esp+38h] [ebp-B0h]
  GUID ActivityId; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v22[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v23; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 **v24; // [esp+D4h] [ebp-14h]
  int v25; // [esp+E4h] [ebp-4h]
  int retaddr; // [esp+ECh] [ebp+4h]

  v2 = (void *)this[2];
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"UpdateViewMinimumSize",
    (int)this);
  v17 = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  NotesManagerTraceLogging::UpdateViewMinimumSize::StartActivity(
    (NotesManagerTraceLogging::UpdateViewMinimumSize *)&v17,
    v2);
  v25 = 0;
  v3 = this[2];
  v15.cx = 0;
  v15.cy = 0;
  MinimumSizeInEffectivePixels = (void *)anonymous_namespace_::GetMinimumSizeInEffectivePixels(v3, &v15);
  v5 = MinimumSizeInEffectivePixels;
  if ( (int)MinimumSizeInEffectivePixels < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      6137,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      MinimumSizeInEffectivePixels,
      v12,
      v13,
      v14);
    goto LABEL_10;
  }
  v16 = 0;
  LOBYTE(v25) = 1;
  v6 = this[3];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 &v16);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, struct tagSIZE *))(*(_DWORD *)v16 + 40))(
                   *(_DWORD *)(*(_DWORD *)v16 + 40),
                   v16,
                   &v15);
    if ( (int)v5 >= 0 )
    {
      NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
        (NotesManagerTraceLogging::UpdateViewMinimumSize *)&v17,
        &v15);
      v5 = 0;
      goto LABEL_9;
    }
    v7 = 6142;
  }
  else
  {
    v7 = 6140;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v5,
    v12,
    v13,
    v14);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
LABEL_10:
  v17 = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  if ( v24 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v24, 0xFFFFFFFF) )
    {
      v8 = (volatile signed __int32 *)v24;
      if ( v24 )
      {
        wil::details::shared_buffer::reset(v24 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v8 + 11));
        if ( *((_DWORD *)v8 + 1) == 1 )
        {
          *((_DWORD *)v8 + 1) = 2;
          v9 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), (LPCGUID)(v8 + 3));
        }
        *((_DWORD *)v8 + 1) = 3;
        operator delete((void *)v8);
      }
    }
    v24 = 0;
  }
  wil::details::shared_buffer::reset(&v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v10 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v10 + 1), &ActivityId);
  }
  v20 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v5;
}
