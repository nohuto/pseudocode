/*
 * XREFs of sub_180450330 @ 0x180450330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800C60A4 @ 0x1800C60A4 (sub_1800C60A4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x18044D4E8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     sub_1804511EC @ 0x1804511EC (sub_1804511EC.c)
 *     sub_1805A603C @ 0x1805A603C (sub_1805A603C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180450330(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h]
  _QWORD v16[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v17; // [rsp+58h] [rbp-A8h]
  _QWORD v18[7]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp-68h] BYREF
  int v20; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21[2]; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+238h] [rbp+138h]

  sub_1800C60A4((__int64)v22, (__int64)"DesktopIconMoves");
  v22[0] = (volatile signed __int32 *)off_1805EB330;
  sub_1804511EC(v22);
  sub_1800C46E8((__int64)v19, a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 136) >> 64), 1);
  v21[0] = 0LL;
  sub_180018090(v21);
  v8 = sub_18005F710(a1 - 64, 1, 0, (__int64)&stru_18061F018, v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 759;
LABEL_13:
    v12 = v8;
    goto LABEL_14;
  }
  v20 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21[0] + 24LL))(v21[0], &v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 761;
    goto LABEL_13;
  }
  v18[0] = a1 - 136;
  v18[1] = a4;
  v18[2] = a3;
  v18[3] = v21;
  v18[4] = &v20;
  v18[5] = a2;
  v18[6] = v22;
  v16[0] = retaddr;
  v16[1] = "shell\\shell32\\listviewhost.cpp";
  v16[2] = "PositionSelectedItems DPIAware";
  v17 = 763;
  sub_180087AB0(&v14);
  v11 = sub_1801348CC(v18);
  v9 = v11;
  if ( v11 < 0 )
    sub_180202C24(v11, (__int64)&v14, 0x7E506Bu, (__int64)v16);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  if ( v9 >= 0 )
  {
    v8 = sub_1805A603C(a1 + 80, v22);
    v9 = v8;
    if ( v8 >= 0 )
    {
      sub_180078478((__int64)v22);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 852;
    goto LABEL_13;
  }
  v12 = v9;
  v10 = 849;
LABEL_14:
  sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v12);
LABEL_16:
  sub_180018090(v21);
  sub_1800C46B0((__int64)v19);
  std::stringbuf::~stringbuf(v22);
  return (unsigned int)v9;
}
