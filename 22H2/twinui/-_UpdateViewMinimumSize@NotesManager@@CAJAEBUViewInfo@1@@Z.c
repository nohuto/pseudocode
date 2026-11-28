/*
 * XREFs of ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EA25C
 * Callers:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802CEF18 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E7810 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802E9DA0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9E14 (--1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802CBBCC (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     ?StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D27B8 (-StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x1802D6C40 (-Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_UpdateViewMinimumSize(const struct ViewInfo *a1)
{
  void *v2; // rbx
  int MinimumSizeInEffectivePixels; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  struct tagSIZE v10; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v11 = -2LL;
  v2 = (void *)*((_QWORD *)a1 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"UpdateViewMinimumSize");
  v12[0] = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  NotesManagerTraceLogging::UpdateViewMinimumSize::StartActivity(
    (NotesManagerTraceLogging::UpdateViewMinimumSize *)v12,
    v2);
  v10 = 0LL;
  MinimumSizeInEffectivePixels = anonymous_namespace_::GetMinimumSizeInEffectivePixels(*((_QWORD *)a1 + 3), &v10);
  v4 = MinimumSizeInEffectivePixels;
  if ( MinimumSizeInEffectivePixels >= 0 )
  {
    v9 = 0LL;
    v5 = *((_QWORD *)a1 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v9);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE *))(*(_QWORD *)v9 + 80LL))(v9, &v10);
      v4 = v6;
      if ( v6 >= 0 )
      {
        NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
          (NotesManagerTraceLogging::UpdateViewMinimumSize *)v12,
          &v10);
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 6152LL;
    }
    else
    {
      v7 = 6150LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1803,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)MinimumSizeInEffectivePixels);
LABEL_10:
  NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize((NotesManagerTraceLogging::UpdateViewMinimumSize *)v12);
  return v4;
}
