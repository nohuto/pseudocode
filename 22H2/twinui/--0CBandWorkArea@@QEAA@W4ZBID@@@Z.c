/*
 * XREFs of ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x1800742D8
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180074160 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 * Callees:
 *     ??0?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIBandWorkArea@@@234@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18007449C (--0-$Selector@U-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@De.c)
 *     InitializeSRWLock_0 @ 0x1800BA7F2 (InitializeSRWLock_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CBandWorkArea(__int64 a1, int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rcx
  LPUNKNOWN v6; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  LPUNKNOWN v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 24);
  *(_QWORD *)a1 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 24) = 0LL;
  v9 = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &v9) >= 0 )
  {
    v5 = *v2;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64 *))v9->QueryInterface)(
      v9,
      &GUID_00000003_0000_0000_c000_000000000046,
      v2);
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v6->Release)(v6);
  }
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>(a1 + 32);
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *(_DWORD *)(a1 + 44) = 1;
  if ( v7 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  *(_DWORD *)(a1 + 48) = a2;
  *(_QWORD *)a1 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *(_QWORD *)(a1 + 32) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)(a1 + 128));
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)(a1 + 176));
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)(a1 + 224));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  SetRectEmpty((LPRECT)(a1 + 72));
  SetRectEmpty((LPRECT)(a1 + 88));
  return a1;
}
