/*
 * XREFs of sub_1804A60D8 @ 0x1804A60D8
 * Callers:
 *     sub_1804A6398 @ 0x1804A6398 (sub_1804A6398.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDB84 @ 0x1802CDB84 (sub_1802CDB84.c)
 *     sub_1804A5224 @ 0x1804A5224 (sub_1804A5224.c)
 */

__int64 __fastcall sub_1804A60D8(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v3; // edi
  __int128 v5; // xmm0
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  _OWORD *v8; // rsi
  __int64 v9; // xmm1_8
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v17) = a2;
  *(_QWORD *)v16 = a1;
  *(_QWORD *)&v15 = post_pgo_initialization;
  DWORD2(v15) = 0;
  v5 = v15;
  *a3 = 0LL;
  *(_OWORD *)&v16[8] = v5;
  v6 = sub_180114470(0x28uLL);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    sub_1802CDB84((__int64)v6);
    v8 = v7;
    v9 = *(_QWORD *)&v16[16];
    v7[1] = *(_OWORD *)v16;
    *(_QWORD *)v7 = &off_1805EE748;
    *((_QWORD *)v7 + 4) = v9;
  }
  *(_QWORD *)&v15 = v8;
  v10 = sub_1804A5224(&v14, (int *)&v17, (__int64 *)&v15);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v14;
  v17 = v11;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11 )
  {
    v17 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18001757C(&v17);
  return v3;
}
