/*
 * XREFs of sub_1804820BC @ 0x1804820BC
 * Callers:
 *     sub_180482320 @ 0x180482320 (sub_180482320.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180341340 @ 0x180341340 (sub_180341340.c)
 *     sub_180482178 @ 0x180482178 (sub_180482178.c)
 */

__int64 __fastcall sub_1804820BC(__int64 a1, __int64 a2, int a3, LPBC *a4)
{
  __int64 (__fastcall *v8)(__int64, _QWORD, const IID *, char *); // rax
  int v9; // ebx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, char *))(*(_QWORD *)a1 + 32LL);
  v11 = 0LL;
  v9 = v8(a1, 0LL, &stru_180622208, (char *)&v11 + 8);
  if ( v9 >= 0 )
  {
    v9 = sub_180482178(a1, a2, &v12);
    if ( v9 >= 0 )
    {
      LODWORD(v11) = a3;
      v9 = sub_180341340(0LL, (__int64)&v11, a4);
    }
    sub_180034C40((__int64 *)&v11 + 1);
    sub_180034C40(&v12);
  }
  return (unsigned int)v9;
}
