/*
 * XREFs of sub_180027BC0 @ 0x180027BC0
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_180005D10 @ 0x180005D10 (sub_180005D10.c)
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 *     sub_180027B40 @ 0x180027B40 (sub_180027B40.c)
 *     sub_1804571FC @ 0x1804571FC (sub_1804571FC.c)
 *     sub_180512A1C @ 0x180512A1C (sub_180512A1C.c)
 *     sub_180519F98 @ 0x180519F98 (sub_180519F98.c)
 *     sub_18051A1A0 @ 0x18051A1A0 (sub_18051A1A0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180027C7C @ 0x180027C7C (sub_180027C7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027BC0(__int64 a1, IID *a2, __int64 a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = stru_180625EE0;
  v4 = sub_18001DC5C(a1, 0LL, a3, (__int64)&riid, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( v4 >= 0 )
    {
      v4 = sub_180027C7C(pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
