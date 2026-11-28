/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056E750
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18056C710 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805602E0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 *v5; // rsi
  unsigned int v6; // ebp
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 *)((char *)this + 520);
  v6 = CSFToolbar::SetShellFolder(this, a2, a3);
  SafeRelease<IUpdatableItemSet>(v5);
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 520);
  if ( *v5 )
  {
    if ( (*((_DWORD *)this + 106) & 0x200) != 0
      && (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)*v5 + 128LL))(*v5, 0LL, &v10) >= 0 )
    {
      v7 = operator new(0x38uLL);
      v8 = v7;
      if ( v7 )
      {
        *v7 = 56;
        v7[1] = 16;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)*v5 + 144LL))(*v5, v10, v7) >= 0 )
          *((_DWORD *)this + 135) = v8[12];
        CZeroInitNew::operator delete(v8, (const struct std::nothrow_t *)0x38);
      }
    }
  }
  return v6;
}
