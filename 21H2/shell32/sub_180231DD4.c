/*
 * XREFs of sub_180231DD4 @ 0x180231DD4
 * Callers:
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     sub_18029A040 @ 0x18029A040 (sub_18029A040.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180231DD4(__int64 a1)
{
  char v2; // bl
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v2 = 0;
  if ( !sub_18007FDBC() )
    goto LABEL_10;
  sub_180018090((__int64 *)&ppv);
  if ( SHCoCreateInstance_0(0LL, &stru_180624AE0, 0LL, &stru_18061D5A0, &ppv) < 0 )
    goto LABEL_10;
  v7 = 0LL;
  v6 = 0;
  if ( (*(int (__fastcall **)(void *, __int64, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         a1,
         &v7,
         0LL,
         &v6) < 0 )
  {
    v3 = v6 >> 2;
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 168LL))(v7, &v9) < 0 )
      goto LABEL_8;
    v3 = v9 >> 1;
  }
  v2 = v3 & 1;
LABEL_8:
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
LABEL_10:
  sub_180018090((__int64 *)&ppv);
  return v2;
}
