/*
 * XREFs of sub_1802AD444 @ 0x1802AD444
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AA02C @ 0x1802AA02C (sub_1802AA02C.c)
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 */

__int64 __fastcall sub_1802AD444(__int64 a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  v3 = sub_1802AA02C(a2, (KNOWNFOLDERID *)&stru_18062EB08, (LPITEMIDLIST *)&pidl);
  if ( v3 >= 0 )
  {
    v3 = SHCreateItemFromIDList(pidl, &riid, &ppv);
    if ( v3 >= 0 )
    {
      v3 = sub_1802ACEEC(a1, (IUnknown *)ppv, 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v3;
}
