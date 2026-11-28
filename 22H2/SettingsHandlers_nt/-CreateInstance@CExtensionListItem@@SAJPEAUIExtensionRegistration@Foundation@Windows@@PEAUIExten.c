/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C9F5C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801CB138 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1801CA0A4 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v6; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  signed int v12; // ebx

  *a4 = 0LL;
  v6 = 0LL;
  v8 = operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x250uLL);
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable';
    v10[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable'{for `IExtensionListItemInternal'};
    v10[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>'};
    *((_DWORD *)v10 + 7) = 1;
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    v6 = (CExtensionListItem *)v10;
    *v10 = &CExtensionListItem::`vftable';
    v10[4] = 0LL;
    v10[5] = 0LL;
    v10[1] = &CExtensionListItem::`vftable'{for `IExtensionListItemInternal'};
    v10[2] = &CExtensionListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>'};
    v10[6] = 0LL;
    v9 = v10;
  }
  v12 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v12 = CExtensionListItem::_Initialize(v6, a1, a2);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v6)(
              v6,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return (unsigned int)v12;
}
