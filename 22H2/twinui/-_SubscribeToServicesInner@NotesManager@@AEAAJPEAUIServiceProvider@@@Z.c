/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180069410
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x1800692B8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800693A0 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180058DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x18006A044 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802CCF64 (-ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SubscribeToServicesInner(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rdi
  _WORD *v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  __int64 v9; // rdx
  __int64 *v10; // r12
  __int64 v11; // rcx
  char *v12; // rbx
  char *v13; // rax
  unsigned int v14; // r8d
  char *v15; // rsi
  char *v16; // r13
  __int64 v17; // rsi
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  _QWORD *v21; // r12
  __int64 v22; // rcx
  __int128 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  char *v25; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24 = -2LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 424);
  v25 = (char *)this + 424;
  AcquireSRWLockShared((PSRWLOCK)this + 53);
  if ( a2 && (v5 = (_WORD *)*((_QWORD *)this + 58)) != 0LL && *v5 )
  {
    if ( *((_BYTE *)this + 680) )
    {
      v6 = NotesManager::_RegisterForApplicationStateChanges(this);
      v7 = v6;
      if ( v6 >= 0 )
      {
LABEL_6:
        if ( v4 )
          ReleaseSRWLockShared(v4);
        return 0LL;
      }
      v9 = 3124LL;
      goto LABEL_18;
    }
    v10 = (__int64 *)((char *)this + 304);
    v11 = *((_QWORD *)this + 38);
    if ( v11 )
    {
      *v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           (char *)this + 304);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 3128LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    *(_QWORD *)&v23 = NotesManager::ViewEventsInvoke;
    DWORD2(v23) = 0;
    v26.Reserved.Reserved1 = this;
    *(_OWORD *)&v26.Reserved.Reserved2[8] = v23;
    v12 = 0LL;
    v13 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v13;
    v16 = 0LL;
    if ( v13 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v13);
      *(HSTRING_HEADER *)(v15 + 16) = v26;
      *(_QWORD *)v15 = off_18046B0C0;
      v12 = v15;
      v16 = v15;
    }
    *(_QWORD *)&v23 = *((_QWORD *)this + 58);
    v17 = *v10;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&v23, v14);
    v19 = (*(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(*(_QWORD *)v17 + 48LL))(
            v17,
            v12,
            v18[1].Reserved.Reserved1,
            0LL,
            (char *)this + 312);
    v7 = v19;
    v27 = 0LL;
    if ( v19 >= 0 )
    {
      v21 = (_QWORD *)((char *)this + 528);
      v22 = *((_QWORD *)this + 66);
      if ( v22 )
      {
        *v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
              a2,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              (char *)this + 528);
      v7 = v19;
      if ( v19 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v21 + 40LL))(
                *v21,
                ((unsigned __int64)this + 144) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                (char *)this + 284);
        v7 = v19;
        if ( v19 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 67);
          v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                  a2,
                  &IID_IImmersiveSessionIdleDetector,
                  &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                  (char *)this + 536);
          v7 = v19;
          if ( v19 >= 0 )
          {
            v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 67) + 32LL))(
                    *((_QWORD *)this + 67),
                    ((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                    (char *)this + 280);
            v7 = v19;
            if ( v19 >= 0 )
            {
              NotesManager::ListenForWNFPackageUpdatedEvents(this);
              if ( v16 )
                (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
              goto LABEL_6;
            }
            v20 = 3143LL;
          }
          else
          {
            v20 = 3141LL;
          }
        }
        else
        {
          v20 = 3137LL;
        }
      }
      else
      {
        v20 = 3136LL;
      }
    }
    else
    {
      v20 = 3134LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v19);
    if ( v12 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v7 = 0;
  }
LABEL_10:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v7;
}
