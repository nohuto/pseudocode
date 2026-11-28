/*
 * XREFs of sub_18054FEE0 @ 0x18054FEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180550030 @ 0x180550030 (sub_180550030.c)
 *     sub_18055008C @ 0x18055008C (sub_18055008C.c)
 */

__int64 __fastcall sub_18054FEE0(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  __int128 v11; // [rsp+60h] [rbp+17h]
  __int128 v12; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A420, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  if ( CoCreateInstance(&stru_1806258E0, 0LL, 1u, &stru_180676988, &ppv) >= 0 )
  {
    v10 = 0LL;
    v8[0] = 64;
    v12 = 0LL;
    v8[1] = -2147483614;
    v11 = xmmword_180625900;
    v9 = xmmword_1806258F0;
    if ( (int)sub_18055008C(a1, (char *)&v12 + 8) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v8, 0LL);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12 + 1) + 16LL))(*((_QWORD *)&v12 + 1));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_180550030(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B390, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
