/*
 * XREFs of sub_180453CD4 @ 0x180453CD4
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     sub_18007B374 @ 0x18007B374 (sub_18007B374.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180453030 @ 0x180453030 (sub_180453030.c)
 */

__int64 __fastcall sub_180453CD4(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned int *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = sub_18007B374(a1);
  if ( sub_18002BEB4((__int64 *)&v9) )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( v4 >= v2 )
        break;
      v5 = sub_18007B2E4(a1, v4);
      v3 = sub_180453030(a1, v5, (__int64)v11);
      if ( v3 >= 0 )
        v3 = sub_1800616FC((__int64 *)&v9, v11);
      ++v4;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      if ( v9 )
        v6 = *v9;
      else
        v6 = 0;
      v7 = sub_180040E20((__int64)v9, 0);
      if ( (int)PROPSYS_408(v7, v6, &stru_180618118, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1048) + 128LL))(
          *(_QWORD *)(a1 + 1048),
          1LL,
          v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return sub_18002BDEC((void **)&v9);
}
