/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z @ 0x102F30E2
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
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
 *     _anonymous_namespace_::DisallowPeek @ 0x102E0A62 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x102E0AA1 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5670 (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QAEXXZ.c)
 */

int __thiscall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        const struct tagRECT *a2,
        bool a3,
        struct IApplicationFrameWrapper **a4)
{
  int v5; // esi
  int v6; // edi
  int v7; // edx
  int v8; // esi
  void *v9; // eax
  void *v10; // eax
  int v11; // esi
  int v12; // edx
  void *v13; // eax
  void *v14; // eax
  void *v15; // eax
  HMENU SystemMenu; // eax
  struct IApplicationFrameWrapper *v17; // eax
  int v18; // ecx
  volatile signed __int32 *v19; // esi
  struct NotesManagerLogging *v20; // eax
  struct NotesManagerLogging *v21; // eax
  unsigned int v23; // [esp+0h] [ebp-F4h]
  const char *v24; // [esp+4h] [ebp-F0h]
  int v25; // [esp+8h] [ebp-ECh]
  int v26; // [esp+18h] [ebp-DCh] BYREF
  HWND hWnd; // [esp+1Ch] [ebp-D8h] BYREF
  int v28; // [esp+20h] [ebp-D4h] BYREF
  struct IApplicationFrameWrapper *v29; // [esp+24h] [ebp-D0h] BYREF
  void **v30; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v31[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v32; // [esp+38h] [ebp-BCh]
  int v33; // [esp+44h] [ebp-B0h]
  GUID ActivityId; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v35[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v36; // [esp+D4h] [ebp-20h] BYREF
  volatile signed __int32 **v37; // [esp+E0h] [ebp-14h]
  int v38; // [esp+F0h] [ebp-4h]
  void *retaddr; // [esp+F8h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v30,
    (int)"GetFrameWrapperInternal",
    (int)this);
  v30 = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)&v30);
  v38 = 0;
  *a4 = 0;
  v29 = 0;
  LOBYTE(v38) = 1;
  v5 = *((_DWORD *)this + 72);
  if ( !v5 )
  {
    v6 = -2144927145;
    v7 = 3926;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v6,
      v23,
      v24,
      v25);
    goto LABEL_33;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&v29);
  v6 = (*(int (__thiscall **)(_DWORD, int, struct IApplicationFrameWrapper **))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &v29);
  if ( v6 < 0 )
  {
    v7 = 3927;
    goto LABEL_5;
  }
  v28 = 0;
  LOBYTE(v38) = 2;
  v8 = (int)v29;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 &v28);
  v6 = (int)v9;
  if ( (int)v9 >= 0 )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v28 + 36))(
                    *(_DWORD *)(*(_DWORD *)v28 + 36),
                    v28,
                    *((_DWORD *)this + 64),
                    1);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10,
        v23,
        v24,
        v25);
    v26 = 0;
    LOBYTE(v38) = 3;
    v11 = v28;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 72))(*(_DWORD *)(*(_DWORD *)v11 + 72), v11, &v26);
    if ( v6 >= 0 )
    {
      v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v26 + 44))(
                      *(_DWORD *)(*(_DWORD *)v26 + 44),
                      v26,
                      1023,
                      0);
      if ( (int)v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13,
          v23,
          v24,
          v25);
      v6 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v28 + 56))(
             *(_DWORD *)(*(_DWORD *)v28 + 56),
             v28,
             255,
             33);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_DWORD *)v29 + 32))(
               *(_DWORD *)(*(_DWORD *)v29 + 32),
               v29,
               a2);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, int))(*(_DWORD *)v29 + 20))(
                 *(_DWORD *)(*(_DWORD *)v29 + 20),
                 v29,
                 1);
          if ( v6 >= 0 )
          {
            hWnd = 0;
            v6 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v28 + 12))(
                   *(_DWORD *)(*(_DWORD *)v28 + 12),
                   v28,
                   &hWnd);
            if ( v6 >= 0 )
            {
              if ( a3 )
              {
                v14 = anonymous_namespace_::ExcludeFromLivePreview((char *)hWnd);
                if ( (int)v14 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v14,
                    v23,
                    v24,
                    v25);
                v15 = anonymous_namespace_::DisallowPeek((char *)hWnd);
                if ( (int)v15 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v15,
                    v23,
                    v24,
                    v25);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (void *)0x8000FFFF,
                  v23,
                  v24,
                  v25);
              v17 = v29;
              v29 = 0;
              *a4 = v17;
              wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (int)&v30,
                (int)a4);
              v6 = 0;
              goto LABEL_31;
            }
            v12 = 3943;
          }
          else
          {
            v12 = 3940;
          }
        }
        else
        {
          v12 = 3939;
        }
      }
      else
      {
        v12 = 3937;
      }
    }
    else
    {
      v12 = 3934;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v6,
      v23,
      v24,
      v25);
LABEL_31:
    LOBYTE(v38) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    3930,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v9,
    v23,
    v24,
    v25);
LABEL_32:
  LOBYTE(v38) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
LABEL_33:
  LOBYTE(v38) = 0;
  v18 = (int)v29;
  if ( v29 )
  {
    v29 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
  v38 = -1;
  v30 = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
  v38 = 4;
  if ( v37 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v37, 0xFFFFFFFF) )
    {
      v19 = (volatile signed __int32 *)v37;
      if ( v37 )
      {
        LOBYTE(v38) = 7;
        wil::details::shared_buffer::reset(v37 + 37);
        LOBYTE(v38) = 6;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v19 + 11));
        if ( *((_DWORD *)v19 + 1) == 1 )
        {
          *((_DWORD *)v19 + 1) = 2;
          v20 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v20 + 1), (LPCGUID)(v19 + 3));
        }
        *((_DWORD *)v19 + 1) = 3;
        LOBYTE(v38) = 4;
        operator delete((void *)v19);
      }
    }
    v37 = 0;
  }
  LOBYTE(v38) = 9;
  wil::details::shared_buffer::reset(&v36);
  LOBYTE(v38) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v35);
  if ( v33 == 1 )
  {
    v33 = 2;
    v21 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v21 + 1), &ActivityId);
  }
  v33 = 3;
  LOBYTE(v38) = 4;
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  return v6;
}
