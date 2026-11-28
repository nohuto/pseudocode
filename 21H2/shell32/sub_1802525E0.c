/*
 * XREFs of sub_1802525E0 @ 0x1802525E0
 * Callers:
 *     sub_180253228 @ 0x180253228 (sub_180253228.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802525E0(__int64 a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 168LL))(a1, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = (v6 & 2) != 0;
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 56, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v3);
    return v4;
  }
}
