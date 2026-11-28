/*
 * XREFs of sub_180427378 @ 0x180427378
 * Callers:
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180290C74 @ 0x180290C74 (sub_180290C74.c)
 *     sub_18030C730 @ 0x18030C730 (sub_18030C730.c)
 *     sub_18035D188 @ 0x18035D188 (sub_18035D188.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180427378(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // r15
  int v9; // ebx
  bool v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+40h] [rbp-40h]
  LARGE_INTEGER v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v12 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v16 = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  v8 = 1;
  v9 = 1;
  switch ( a2 )
  {
    case 11:
      v13 = *(_OWORD *)a1;
      v14 = *(_DWORD *)(a1 + 16);
      v9 = sub_18035D188(&v12, &v13, &v11);
      if ( v9 < 0 )
        goto LABEL_22;
      v8 = 0;
      LOWORD(v17) = 11;
      if ( v11 )
        LOWORD(v18.LowPart) = -1;
      else
        LOWORD(v18.LowPart) = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a4 + 48LL))(a4, a1, &v17);
LABEL_21:
      if ( !v8 )
        goto LABEL_27;
      goto LABEL_22;
    case 19:
      v13 = *(_OWORD *)a1;
      v14 = *(_DWORD *)(a1 + 16);
      v9 = sub_18030C730(&v12, &v13, (LONG *)&v15);
      if ( v9 >= 0 )
      {
        LOWORD(v17) = 19;
        v18.LowPart = v15.LowPart;
        goto LABEL_25;
      }
      goto LABEL_22;
    case 31:
      v17 = 0LL;
      v18.QuadPart = 0LL;
      v19 = 0LL;
      sub_180055200((__int64)&v17);
      v18.QuadPart = -1LL;
      v19 = -1LL;
      v13 = *(_OWORD *)a1;
      v14 = *(_DWORD *)(a1 + 16);
      v9 = sub_180205848(&v12, &v13, &v17);
      if ( v9 >= 0 )
      {
        v8 = 0;
        LOWORD(v13) = 31;
        *((_QWORD *)&v13 + 1) = v17;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a4 + 48LL))(a4, a1, &v13);
      }
      sub_180055200((__int64)&v17);
      goto LABEL_21;
  }
  if ( a2 != 64 )
    goto LABEL_27;
  v13 = *(_OWORD *)a1;
  v14 = *(_DWORD *)(a1 + 16);
  v9 = sub_180290C74(&v12, &v13, &v15);
  if ( v9 >= 0 )
  {
    LOWORD(v17) = 64;
    v18 = v15;
LABEL_25:
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a4 + 48LL))(a4, a1, &v17);
    goto LABEL_27;
  }
LABEL_22:
  if ( v9 == -2147023728 )
  {
    if ( !a5 )
    {
      v9 = 0;
      goto LABEL_27;
    }
    LOWORD(v17) = 0;
    goto LABEL_25;
  }
LABEL_27:
  sub_180020794(&v16);
  sub_180020794(&v12);
  return (unsigned int)v9;
}
