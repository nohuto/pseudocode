/*
 * XREFs of sub_18053A5D0 @ 0x18053A5D0
 * Callers:
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 * Callees:
 *     sub_180030AE4 @ 0x180030AE4 (sub_180030AE4.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A5D0(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &riid, &ppv) >= 0 )
  {
    v1 = sub_180030AE4((__int64)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
