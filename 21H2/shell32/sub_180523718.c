/*
 * XREFs of sub_180523718 @ 0x180523718
 * Callers:
 *     sub_180523EC0 @ 0x180523EC0 (sub_180523EC0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052100C @ 0x18052100C (sub_18052100C.c)
 */

__int64 __fastcall sub_180523718(__int64 a1)
{
  int v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &riid, &ppv);
  if ( v2 >= 0 )
  {
    v2 = sub_18052100C((__int64 *)ppv, 3 - (unsigned int)(*(_DWORD *)(a1 + 48) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
