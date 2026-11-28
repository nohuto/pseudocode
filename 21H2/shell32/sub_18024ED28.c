/*
 * XREFs of sub_18024ED28 @ 0x18024ED28
 * Callers:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18024ED28(__int64 a1, __int16 a2, STGMEDIUM *a3)
{
  LPVOID v3; // rbx
  __int16 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+34h] [rbp-24h]
  int v10; // [rsp+38h] [rbp-20h]

  v9 = -1;
  v3 = 0LL;
  v7 = 0LL;
  v6 = a2;
  v8 = 1;
  v10 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 24LL))(a1, &v6) )
  {
    v3 = GlobalLock(a3->hBitmap);
    if ( !v3 )
      ReleaseStgMedium(a3);
  }
  return v3;
}
