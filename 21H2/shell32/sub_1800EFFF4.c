/*
 * XREFs of sub_1800EFFF4 @ 0x1800EFFF4
 * Callers:
 *     sub_1800E73A8 @ 0x1800E73A8 (sub_1800E73A8.c)
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800EFFF4(__int64 a1)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 596) & 0x10000000) == 0
    && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 312), &riid, &ppv) >= 0 )
  {
    sub_1800F0084((a1 + 48) & -(__int64)(a1 != 0), ppv, *(_QWORD *)(a1 + 472));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
