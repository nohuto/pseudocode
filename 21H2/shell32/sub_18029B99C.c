/*
 * XREFs of sub_18029B99C @ 0x18029B99C
 * Callers:
 *     sub_1800E7D48 @ 0x1800E7D48 (sub_1800E7D48.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 * Callees:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029B99C(int a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_180033890(a1, (IUnknown *)ppv, 1u, (__int64)&punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
