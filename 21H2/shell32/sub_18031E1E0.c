/*
 * XREFs of sub_18031E1E0 @ 0x18031E1E0
 * Callers:
 *     sub_18031E360 @ 0x18031E360 (sub_18031E360.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031DF48 @ 0x18031DF48 (sub_18031DF48.c)
 *     sub_18031EF48 @ 0x18031EF48 (sub_18031EF48.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031E1E0(__int64 a1, int a2, __int64 *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v12[520]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v12, 0, sizeof(v12));
  v6 = sub_18031EF48(a1, 0LL, v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
    v6 = sub_18031DF48(a1, v7 + 16, 0x220000Eu, (__int64)&xmmword_18061F9A8, (__int64)&v11);
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(
             v11,
             33619975LL,
             0LL,
             &pv);
      if ( v6 >= 0 )
      {
        v6 = sub_180092E30(&v12[260], 260LL, (__int64)pv);
        if ( v6 >= 0 )
        {
          v6 = -2147467259;
          if ( (unsigned int)sub_180043CB0(*a3, 0x7FFFFFFF, v12) != -1 )
            v6 = 0;
        }
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    sub_180006170(&v11);
  }
  return (unsigned int)v6;
}
