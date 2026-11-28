/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180409404
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040C058 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x1804084FC (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x18040C3F4 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rax
  CExtensionListItem *v8; // rbx
  CExtensionListItem *v9; // rax
  CExtensionListItem *v10; // rdi
  int v11; // ebx

  *a4 = 0LL;
  v7 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 && (memset_0(v7, 0, 0x250uLL), v9 = CExtensionListItem::CExtensionListItem(v8), (v10 = v9) != 0LL) )
  {
    v11 = CExtensionListItem::_Initialize(v9, a1, a2);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v10)(
              v10,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
