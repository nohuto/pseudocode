/*
 * XREFs of sub_1800CDED0 @ 0x1800CDED0
 * Callers:
 *     sub_1800CE340 @ 0x1800CE340 (sub_1800CE340.c)
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     sub_18010F720 @ 0x18010F720 (sub_18010F720.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800CE114 @ 0x1800CE114 (sub_1800CE114.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CDED0(unsigned int a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v7 >= 0 )
  {
    v7 = sub_1800CE114(a1, ppv, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
