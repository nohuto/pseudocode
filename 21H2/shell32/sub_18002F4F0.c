/*
 * XREFs of sub_18002F4F0 @ 0x18002F4F0
 * Callers:
 *     sub_18002F3C8 @ 0x18002F3C8 (sub_18002F3C8.c)
 * Callees:
 *     sub_18000E65C @ 0x18000E65C (sub_18000E65C.c)
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18004F9F8 @ 0x18004F9F8 (sub_18004F9F8.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002F4F0(int a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ecx
  __int64 result; // rax
  _DWORD v9[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v10[80]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = sub_18003242C(a1, 0, (unsigned int)L"Hidden", 0, (__int64)v9);
  v7 = v9[0];
  if ( v6 < 0 )
    v7 = 0;
  if ( v7 )
    return 2147943555LL;
  result = sub_1800546DC(a1, (unsigned int)L"FileAssociations", a2, 2, (__int64)v10, 39);
  if ( (int)result < 0 )
    return result;
  if ( !(unsigned __int8)sub_18004F9F8(v10) )
    return 2147943555LL;
  else
    return sub_18000E65C(64LL, a2, (__int64)v10, a3);
}
