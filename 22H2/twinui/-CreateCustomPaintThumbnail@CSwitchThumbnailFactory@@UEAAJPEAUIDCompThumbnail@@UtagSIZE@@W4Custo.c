/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A65F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A6FC0 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A7850 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IDCompThumbnailParent **),
        struct tagSIZE a3,
        char a4,
        __int64 a5,
        struct IDCompThumbnailParent *a6)
{
  struct IDCompThumbnailParent *v8; // r12
  int v9; // eax
  int v10; // edi
  struct IDCompThumbnailParent *v11; // r14
  struct ISwitchThumbnailDeviceManager *v12; // rdi
  CDCompAbstractThumbnail *v13; // rax
  CDCompAbstractThumbnail *v14; // rbx
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // r13
  __int64 v18; // rcx
  int v19; // edi
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  struct IDCompThumbnailParent *v22; // rcx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  CDCompAbstractThumbnail *v26; // [rsp+40h] [rbp-20h] BYREF
  struct ISwitchThumbnailDeviceManager *v27; // [rsp+48h] [rbp-18h]
  __int64 v28[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  CDCompAbstractThumbnail *v30; // [rsp+A8h] [rbp+48h]
  struct tagSIZE v31; // [rsp+B0h] [rbp+50h] BYREF

  v31 = a3;
  v28[1] = -2LL;
  v8 = a6;
  *(_QWORD *)a6 = 0LL;
  a6 = 0LL;
  if ( a2 )
  {
    v9 = (**a2)(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &a6);
    v10 = v9;
    if ( v9 < 0 )
    {
      v24 = (unsigned int)v9;
      v25 = 103LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v24);
      goto LABEL_26;
    }
    v11 = a6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
    v11 = *(struct IDCompThumbnailParent **)(a1 + 16);
    a6 = v11;
  }
  v12 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 32);
  v27 = v12;
  *(_QWORD *)v8 = 0LL;
  v30 = 0LL;
  v13 = (CDCompAbstractThumbnail *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v26 = v13;
  if ( v13 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v13);
    *(_DWORD *)(v15 + 588) = 1;
    *(_QWORD *)v15 = &CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v15 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v15 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v14 = &CDCompCustomPaintThumbnail::`vftable';
    *((_QWORD *)v14 + 3) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v14 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_QWORD *)v14 + 74) = 0LL;
    v28[0] = (__int64)v14;
    v26 = 0LL;
    *((struct tagSIZE *)v14 + 75) = v31;
    *((_BYTE *)v14 + 440) = (a4 & 2) == 0;
    v16 = a4 & 1;
    v17 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v12 + 80LL))(v12);
    v18 = *((_QWORD *)v14 + 18);
    if ( v18 )
    {
      *((_QWORD *)v14 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, (__int64)v14 + 144);
    if ( v10 >= 0 )
    {
      v19 = 2 * (v16 ^ 1) + 1;
      v20 = (_QWORD *)((char *)v14 + 592);
      v21 = *((_QWORD *)v14 + 74);
      if ( v21 )
      {
        *v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)v17 + 64LL))(
              v17,
              (unsigned int)v31.cx,
              (unsigned int)v31.cy,
              87LL,
              v19,
              (__int64)v14 + 592);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v14 + 18) + 120LL))(*((_QWORD *)v14 + 18), *v20);
    }
    if ( v10 < 0
      || (v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  v14,
                  &v31,
                  v11,
                  v27,
                  (struct ISwitchThumbnailFactory *)a1),
          v10 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v26);
    }
    else
    {
      if ( v14 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v14 + 8LL))(v14);
      v30 = v14;
      if ( v14 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v14 + 16LL))(v14);
      v10 = 0;
    }
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, __int64, struct IDCompThumbnailParent *))v30)(
              v30,
              a5,
              v8);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v26);
    v10 = -2147024882;
  }
  if ( v30 )
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v30 + 16LL))(v30);
  if ( v10 < 0 )
  {
    v24 = (unsigned int)v10;
    v25 = 111LL;
    goto LABEL_35;
  }
LABEL_26:
  v22 = a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v10;
}
