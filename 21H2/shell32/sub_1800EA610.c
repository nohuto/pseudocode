/*
 * XREFs of sub_1800EA610 @ 0x1800EA610
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     sub_180122128 @ 0x180122128 (sub_180122128.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_1800EA908 @ 0x1800EA908 (sub_1800EA908.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1800EA610(__int64 a1)
{
  __int64 v1; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v5; // [rsp+48h] [rbp-18h]
  char v6; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = a1;
  v6 = 0;
  v3[0] = &v8;
  v3[1] = &v6;
  v4[0] = retaddr;
  v4[1] = "Shell\\inc\\darkmodeutil.h";
  v4[2] = "NamespaceRequiresLightMode";
  v5 = 52;
  sub_180074260(dword_180705E88, 1u, 127);
  sub_1800EA908(v1, v4, v3);
  return v6;
}
