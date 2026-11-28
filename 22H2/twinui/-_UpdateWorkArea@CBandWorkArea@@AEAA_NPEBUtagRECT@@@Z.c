/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x180050940
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180050C20 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007C0AC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800B8EE1 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800B8F29 (AcquireSRWLockShared_0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012D4B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

char __fastcall CBandWorkArea::_UpdateWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // r12
  char v5; // r13
  bool v6; // r14
  _QWORD *v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rcx
  LPUNKNOWN v10; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  __int64 v12; // rdx
  int v13; // edi
  unsigned int v14; // ebx
  RECT *v15; // rsi
  __int64 v16; // rcx
  int v18; // eax
  __int64 *v19; // r14
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rcx
  __int64 *v24; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+40h] [rbp-39h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v28; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-19h] BYREF
  RECT *lprc1; // [rsp+68h] [rbp-11h]
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  lprc1 = a2;
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 72)) )
  {
    CopyRect((LPRECT)((char *)this + 72), a2);
    v5 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 72));
  ReleaseSRWLockExclusive(v2);
  v6 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_22;
  AcquireSRWLockShared_0((PSRWLOCK)this + 16);
  v25 = 0LL;
  v28 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v28;
  if ( v28 )
  {
    ppunkMarshal = 0LL;
    *v28 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v8 = v7 + 3;
    v7[3] = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v9 = *v8;
      if ( *v8 )
      {
        *v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v7 + 3);
    }
    v10 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v10->Release)(v10);
    }
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v7 + 4));
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v7[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v7 + 11) = 1;
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    v29 = v7;
    *v7 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v7[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    v7[9] = 0LL;
    v12 = *((_QWORD *)this + 18);
    v28 = 0LL;
    if ( !v12 )
      goto LABEL_14;
    v18 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            v7 + 6,
            v12);
    v13 = v18;
    if ( v18 >= 0 )
    {
      v19 = (__int64 *)*((_QWORD *)this + 17);
      v24 = &v19[*((_QWORD *)this + 18)];
      if ( v19 == v24 )
      {
LABEL_37:
        v13 = 0;
      }
      else
      {
        while ( 1 )
        {
          v20 = v7[7];
          if ( v20 == v7[9] )
          {
            v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                    v7 + 6,
                    v20 + 1);
            if ( v13 < 0 )
              break;
          }
          v21 = (__int64 *)(v7[6] + 8 * v7[7]++);
          if ( v21 )
          {
            v22 = *v19;
            *v21 = *v19;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          }
          if ( ++v19 == v24 )
            goto LABEL_37;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v13);
      }
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\lib\\gitreglist.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( v13 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v29);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v28);
    }
    else
    {
LABEL_14:
      v13 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v7)(
              v7,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v25);
      (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v28);
    v13 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 16);
  if ( v13 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v27) >= 0 )
  {
    v14 = 0;
    v15 = lprc1;
    do
    {
      if ( v14 >= v27 )
        break;
      v24 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 **))(*(_QWORD *)v25 + 32LL))(
             v25,
             v14,
             &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
             &v24) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64 *, tagRECT *, RECT *))(*v24 + 32))(v24, &rcDst, &rcSrc2) >= 0 )
        {
          (*(void (__fastcall **)(__int64 *, _QWORD, tagRECT *))(*v24 + 24))(v24, *((unsigned int *)this + 12), &rcDst);
          SubtractRect(&rcDst, &rcDst, &rcSrc2);
        }
        AcquireSRWLockExclusive(v2);
        v6 = EqualRect(v15, (const RECT *)((char *)this + 72));
        ReleaseSRWLockExclusive(v2);
      }
      v23 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
      }
      ++v14;
    }
    while ( v6 );
  }
  v16 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !v6 )
    return 0;
LABEL_22:
  AcquireSRWLockExclusive(v2);
  if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 88)) )
  {
    v5 = 1;
    CopyRect((LPRECT)((char *)this + 88), &rcDst);
  }
  ReleaseSRWLockExclusive(v2);
  return v5;
}
