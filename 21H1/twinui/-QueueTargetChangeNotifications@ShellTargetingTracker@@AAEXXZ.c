/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BE770 (-OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85 (-UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C1960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C34D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C34D0.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C51D0 (-RuntimeClassInitialize@CGITCallbackArray@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ @ 0x103CD46B (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ.c)
 */

void __thiscall ShellTargetingTracker::QueueTargetChangeNotifications(RTL_SRWLOCK *this)
{
  IUnknown *v2; // edi
  IUnknown *v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int *v6; // ebx
  int v7; // ecx
  _DWORD *v8; // ebx
  int v9; // ecx
  int v10; // ebx
  int (__stdcall *v11)(int, int, _DWORD *); // ebx
  int v12; // eax
  unsigned int (__stdcall *v13)(_DWORD *); // eax
  void *v14; // ebx
  PSRWLOCK v15; // esi
  RTL_SRWLOCK *v16; // eax
  PSRWLOCK v17; // eax
  RTL_SRWLOCK *v18; // eax
  unsigned int (__stdcall *v19)(_DWORD *); // eax
  void *v20; // ecx
  unsigned int v21; // [esp+0h] [ebp-34h]
  const char *v22; // [esp+4h] [ebp-30h]
  int v23; // [esp+8h] [ebp-2Ch]
  char v24; // [esp+Ch] [ebp-28h] BYREF
  char v25; // [esp+14h] [ebp-20h] BYREF
  void (__thiscall *Ptr)(_DWORD, _DWORD); // [esp+18h] [ebp-1Ch]
  PSRWLOCK SRWLock; // [esp+1Ch] [ebp-18h]
  void (__thiscall *v28)(_DWORD, _DWORD); // [esp+20h] [ebp-14h] BYREF
  int v29; // [esp+24h] [ebp-10h] BYREF
  RTL_SRWLOCK *v30; // [esp+28h] [ebp-Ch]
  LPUNKNOWN ppunkMarshal; // [esp+2Ch] [ebp-8h] BYREF
  void *v32; // [esp+30h] [ebp-4h] BYREF

  v2 = 0;
  v30 = this;
  Ptr = (void (__thiscall *)(_DWORD, _DWORD))this[40].Ptr;
  if ( Ptr == (void (__thiscall *)(_DWORD, _DWORD))1 )
  {
    v3 = (IUnknown *)this[39].Ptr;
    if ( v3 )
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), PVOID))v3->AddRef)(v3->AddRef, this[39].Ptr);
      v29 = 0;
      v2 = v3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    }
  }
  SRWLock = this + 28;
  AcquireSRWLockShared(this + 28);
  v32 = 0;
  v4 = operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    ppunkMarshal = 0;
    v6 = v4 + 3;
    v4[3] = 0;
    if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
    {
      v7 = *v6;
      if ( *v6 )
      {
        *v6 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        v6 = v5 + 3;
      }
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, int *))ppunkMarshal->QueryInterface)(
        ppunkMarshal->QueryInterface,
        ppunkMarshal,
        &_GUID_00000003_0000_0000_c000_000000000046,
        v6);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunkMarshal);
    v8 = v5 + 4;
    IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(v5 + 4));
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    v5[6] = 1;
    *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v5[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( v9 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      v8 = v5 + 4;
    }
    *v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v5[7] = 0;
    v5[8] = 0;
    v5[9] = 0;
    v5[10] = 0;
    v28 = (void (__thiscall *)(_DWORD, _DWORD))v5;
    v10 = CGITCallbackArray::RuntimeClassInitialize(v5, &v30[29]);
    if ( v10 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v28);
    }
    else
    {
      v11 = *(int (__stdcall **)(int, int, _DWORD *))*v5;
      if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                (int)v5,
                (int)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v32);
      else
        v12 = ((int (__thiscall *)(int (__stdcall *)(int, int, _DWORD *), _DWORD *, GUID *, void **))v11)(
                v11,
                v5,
                &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v32);
      v10 = v12;
      v13 = *(unsigned int (__stdcall **)(_DWORD *))(*v5 + 8);
      v28 = (void (__thiscall *)(_DWORD, _DWORD))v13;
      if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v5);
      else
        v28(v13, v5);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  ReleaseSRWLockShared(SRWLock);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (void *)v10,
      v21,
      v22,
      v23);
  }
  else
  {
    v14 = v32;
    if ( v32 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 4))(*(_DWORD *)(*(_DWORD *)v32 + 4), v32);
    ppunkMarshal = v2;
    if ( v2 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->AddRef)(v2->AddRef, v2);
    v15 = 0;
    v28 = (void (__thiscall *)(_DWORD, _DWORD))v30[26].Ptr;
    v16 = (RTL_SRWLOCK *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
    SRWLock = v16;
    if ( v16 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v16);
      v15 = SRWLock;
      v17 = SRWLock + 3;
      SRWLock[3].Ptr = 0;
      if ( v17 != (PSRWLOCK)&v24 )
      {
        v17->Ptr = v14;
        v14 = 0;
      }
      v17[1].Ptr = Ptr;
      v18 = v17 + 2;
      v18->Ptr = 0;
      if ( v18 != (RTL_SRWLOCK *)&v25 )
      {
        v18->Ptr = v2;
        ppunkMarshal = 0;
      }
      v15->Ptr = &off_100041B8;
    }
    SHTaskPoolQueueTask(3, 2, v28, 0, v15, 0);
    if ( v15 )
    {
      v19 = (unsigned int (__stdcall *)(_DWORD *))*((_DWORD *)v15->Ptr + 2);
      Ptr = (void (__thiscall *)(_DWORD, _DWORD))v19;
      if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
      else
        Ptr(v19, v15);
    }
    if ( ppunkMarshal )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))ppunkMarshal->Release)(
        ppunkMarshal->Release,
        ppunkMarshal);
    if ( v14 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v20 = v32;
  if ( v32 )
  {
    v32 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  if ( v2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
}
