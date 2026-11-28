/*
 * XREFs of sub_1802DEFAC @ 0x1802DEFAC
 * Callers:
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 * Callees:
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DEFAC(__int64 a1, __int64 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a1 + 288LL))(a1, &v7, &v9) >= 0 )
  {
    v4 = *a2;
    v6 = 3;
    if ( (*(int (__fastcall **)(__int64 *, int *))(v4 + 40))(a2, &v6) < 0 || (unsigned int)sub_180079A08(v7) == v6 )
    {
      if ( v6 == 3 && (*(int (__fastcall **)(__int64 *, int *))(*a2 + 48))(a2, &v8) >= 0 )
        return v9 == v8;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
