/*
 * XREFs of sub_1800EA850 @ 0x1800EA850
 * Callers:
 *     sub_1800EA6A0 @ 0x1800EA6A0 (sub_1800EA6A0.c)
 *     sub_180437FC0 @ 0x180437FC0 (sub_180437FC0.c)
 * Callees:
 *     sub_180069AB4 @ 0x180069AB4 (sub_180069AB4.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_1800EA988 @ 0x1800EA988 (sub_1800EA988.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EA850(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v3[3]; // [rsp+28h] [rbp-11h] BYREF
  __int16 v4; // [rsp+40h] [rbp+7h]
  _QWORD v5[2]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 (__fastcall **v6)(_QWORD, __int64); // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v7; // [rsp+60h] [rbp+27h]
  unsigned int v8; // [rsp+6Ch] [rbp+33h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = a1;
  v3[0] = retaddr;
  v3[1] = "shell\\shell32\\appcontrolhost.cpp";
  v3[2] = "SetCFDLabelColor";
  v4 = 352;
  sub_180074260(dword_180705E88, 1u, 120);
  v5[0] = off_1805D5370;
  v5[1] = &v2;
  sub_1800EA988(&v6, 10397285LL, v3);
  result = sub_180069AB4((__int64)v5, &v6);
  if ( v7 )
  {
    result = v8;
    *(_DWORD *)(v7 + 16) = v8;
  }
  return result;
}
