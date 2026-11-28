/*
 * XREFs of sub_180296098 @ 0x180296098
 * Callers:
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180296098(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall *v3)(_QWORD, void *, __int64 *); // rbx
  int v4; // ebx
  _OWORD *v6; // [rsp+20h] [rbp-79h] BYREF
  int v7; // [rsp+28h] [rbp-71h]
  int v8; // [rsp+2Ch] [rbp-6Dh]
  int v9; // [rsp+30h] [rbp-69h]
  int v10; // [rsp+34h] [rbp-65h]
  int v11; // [rsp+38h] [rbp-61h]
  __int64 v12[2]; // [rsp+40h] [rbp-59h] BYREF
  _OWORD v13[3]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v14; // [rsp+80h] [rbp-19h]
  __int64 v15; // [rsp+90h] [rbp-9h]
  __int128 v16; // [rsp+98h] [rbp-1h]
  __int128 v17; // [rsp+A8h] [rbp+Fh]
  __int128 v18; // [rsp+B8h] [rbp+1Fh]
  __int128 v19; // [rsp+C8h] [rbp+2Fh]
  __int64 v20; // [rsp+D8h] [rbp+3Fh]

  *(_QWORD *)&v13[0] = 0x100000004LL;
  DWORD2(v13[0]) = 0;
  memset(&v13[1], 0, 32);
  LOWORD(v14) = 11;
  WORD4(v14) = -1;
  v16 = v13[0];
  v17 = xmmword_1806740F0;
  v18 = xmmword_180674100;
  v19 = v14;
  v20 = v15;
  LODWORD(v16) = 16;
  v6 = v13;
  v7 = 2;
  v8 = -1481869331;
  v9 = 298776791;
  v10 = 536909991;
  v11 = 629145848;
  v12[0] = 0LL;
  v3 = **a2;
  sub_18001757C(v12);
  v4 = v3(a2, &unk_1806560A0, v12);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _OWORD **))(*(_QWORD *)v12[0] + 32LL))(v12[0], 1LL, &v6);
  sub_18001757C(v12);
  return (unsigned int)v4;
}
