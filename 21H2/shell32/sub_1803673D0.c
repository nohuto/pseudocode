/*
 * XREFs of sub_1803673D0 @ 0x1803673D0
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803654CC @ 0x1803654CC (sub_1803654CC.c)
 */

__int64 __fastcall sub_1803673D0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const ITEMIDLIST *a3)
{
  int v4; // ebx
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHCreateItemWithParent(*(LPCITEMIDLIST *)(a1 + 184), 0LL, a3, &riid, &ppvItem);
  if ( v4 >= 0 )
  {
    v4 = sub_1803654CC(a2, (IUnknown *)ppvItem, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v4;
}
