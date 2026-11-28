/*
 * XREFs of sub_18021DC50 @ 0x18021DC50
 * Callers:
 *     sub_18020BEA0 @ 0x18020BEA0 (sub_18020BEA0.c)
 *     sub_18020EDE0 @ 0x18020EDE0 (sub_18020EDE0.c)
 *     sub_18021C5D0 @ 0x18021C5D0 (sub_18021C5D0.c)
 *     sub_18021C670 @ 0x18021C670 (sub_18021C670.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021DC50(__int64 a1, const ITEMIDLIST *a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, void **); // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 1360) )
  {
    ppvItem = 0LL;
    v5 = SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 536), a2, &riid, &ppvItem);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &unk_1806504E0,
             &unk_180621110,
             a3);
    sub_180006170((__int64 *)&ppvItem);
  }
  else
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, void **))(a1 + 1232);
    if ( v6 )
    {
      ppvItem = 0LL;
      v5 = (**v6)(v6, &unk_180621100, &ppvItem);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      sub_1800056F0((__int64 *)&ppvItem);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
