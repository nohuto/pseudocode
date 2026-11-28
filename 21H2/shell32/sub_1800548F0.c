/*
 * XREFs of sub_1800548F0 @ 0x1800548F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005495C @ 0x18005495C (sub_18005495C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800548F0(__int64 a1, _DWORD *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD *v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 1;
  v5[1] = a1 + 24;
  v5[0] = off_1805D51F8;
  v5[2] = a1;
  v3[1] = a1;
  v3[0] = &v4;
  return sub_18005495C(v5, v3);
}
