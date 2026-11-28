/*
 * XREFs of sub_18000B150 @ 0x18000B150
 * Callers:
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B150(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rdx
  HRESULT v4; // ebx
  __int64 v5; // r8
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = SHCreateItemFromIDList(a1, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180093FF0(ppv, v3, v5, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, a2);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
