/*
 * XREFs of ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C63F8
 * Callers:
 *     SHCreateRelatedItem @ 0x1802C64D0 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x1802C6520 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x1802C65C0 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C62E0 (-QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRelatedItem@@UEAAKXZ @ 0x1802C6360 (-Release@CRelatedItem@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRelatedItem::s_CreateInstance(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  CRelatedItem *v6; // rax
  CRelatedItem *v7; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v6 = (CRelatedItem *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CRelatedItem::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = a1;
    *((_QWORD *)v6 + 3) = a2;
    ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CRelatedItem::QueryInterface(v7, a2, a3);
    CRelatedItem::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
