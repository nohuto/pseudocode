/*
 * XREFs of sub_18057CCD0 @ 0x18057CCD0
 * Callers:
 *     sub_180555338 @ 0x180555338 (sub_180555338.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057CB80 @ 0x18057CB80 (sub_18057CB80.c)
 *     sub_18057CC34 @ 0x18057CC34 (sub_18057CC34.c)
 */

__int64 __fastcall sub_18057CCD0(_QWORD *a1, __int64 (__fastcall *a2)(int *, __int64, __int64), __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // edx
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  int v15; // ecx
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-48h]
  _DWORD v19[2]; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+40h] [rbp-38h]
  int v21; // [rsp+48h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h]
  unsigned int v23; // [rsp+58h] [rbp-20h] BYREF
  _DWORD v24[2]; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( !a1 )
    return v8;
  if ( !a3 )
    return v8;
  if ( !a2 )
    return v8;
  *a1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(a3, 0LL, 1LL, v24);
  if ( (v8 & 0x80000000) != 0 )
    return v8;
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(
         a3,
         v19,
         12LL,
         &v23);
  if ( (v8 & 0x80000000) != 0 )
    return v8;
  v9 = v19[0];
  if ( v23 < 0xC || v19[0] < 0xCu || v19[1] != 1 || v20 < 0 )
  {
    v8 = -2147467259;
    goto LABEL_25;
  }
  v10 = sub_18057CB80(v20, 0LL);
  v13 = v10;
  if ( !v10 || !(unsigned int)sub_18057CC34((__int64)v10, v20, v11, v12) )
  {
    v8 = -2147024882;
    goto LABEL_21;
  }
  v14 = (_QWORD *)v13[1];
  v15 = 0;
  v21 = 0;
  if ( v20 <= 0 )
    goto LABEL_19;
  while ( 1 )
  {
    v22 = 0LL;
    v16 = a2(&v21, a3, a4);
    v8 = v16;
    if ( v16 )
      break;
    *v14 = v22;
    v15 = ++v21;
    ++v14;
LABEL_16:
    if ( v15 >= v20 )
      goto LABEL_19;
  }
  v15 = v21;
  if ( v16 >= 0 )
    goto LABEL_16;
  v8 = 1;
LABEL_19:
  *(_DWORD *)v13 = v15;
  v9 = v19[0];
  *a1 = v13;
LABEL_25:
  if ( !v8 )
    return v8;
  if ( v8 != 1 )
  {
LABEL_21:
    LODWORD(v18) = v24[0];
    goto LABEL_22;
  }
  LODWORD(v18) = v9 + v24[0];
LABEL_22:
  HIDWORD(v18) = v24[1];
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 40LL))(a3, v18, 0LL, 0LL);
  return v8;
}
