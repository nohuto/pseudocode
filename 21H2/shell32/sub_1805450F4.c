/*
 * XREFs of sub_1805450F4 @ 0x1805450F4
 * Callers:
 *     sub_18010CE2C @ 0x18010CE2C (sub_18010CE2C.c)
 *     sub_1803ABAF0 @ 0x1803ABAF0 (sub_1803ABAF0.c)
 *     sub_180545230 @ 0x180545230 (sub_180545230.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180545740 @ 0x180545740 (sub_180545740.c)
 */

char __fastcall sub_1805450F4(__int64 a1)
{
  char v2; // bl
  int v3; // esi
  char v4; // di
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  int v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+34h] [rbp-Ch] BYREF

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v8);
  if ( v3 < 0 )
    return 0;
  v4 = 1;
  if ( v8 == 3 )
  {
    v2 = sub_180545740(a1);
  }
  else if ( !v8 )
  {
    v7 = 0LL;
    sub_18001757C(&v7);
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634818, &v7);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      v2 = 1;
      while ( v2 )
      {
        sub_18001757C(&v6);
        if ( (int)sub_1801E4870(v7, (__int64)&stru_180619E58, &v6) < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v9);
        if ( v3 < 0 )
          break;
        if ( v9 == 3 )
          v2 = sub_180545740(v6);
        else
          v2 = 0;
      }
      sub_18001757C(&v6);
    }
    sub_18001757C(&v7);
  }
  if ( v3 < 0 || !v2 )
    return 0;
  return v4;
}
