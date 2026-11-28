/*
 * XREFs of sub_1800359A4 @ 0x1800359A4
 * Callers:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     sub_1800E7D48 @ 0x1800E7D48 (sub_1800E7D48.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800359A4(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( (int)sub_18004BD04(a1, &pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &stru_18061F1E8, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64 *, _QWORD *))(*(_QWORD *)ppv + 112LL))(ppv, &qword_18061E6A0, v6) >= 0 )
      {
        v2 = 0x428DC1EAB4FB3F98LL - v6[0];
        if ( v6[0] == 0x428DC1EAB4FB3F98LL )
          v2 = 0x93BA9C65F5D18AA7uLL - v6[1];
        if ( !v2 )
          v1 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v1;
}
