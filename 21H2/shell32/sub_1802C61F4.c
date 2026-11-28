/*
 * XREFs of sub_1802C61F4 @ 0x1802C61F4
 * Callers:
 *     sub_1802C6558 @ 0x1802C6558 (sub_1802C6558.c)
 *     sub_1802C67B4 @ 0x1802C67B4 (sub_1802C67B4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BE764 @ 0x1802BE764 (sub_1802BE764.c)
 *     sub_1802C2A88 @ 0x1802C2A88 (sub_1802C2A88.c)
 */

__int64 __fastcall sub_1802C61F4(__int128 *a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-238h] BYREF
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = *a1;
  v3 = sub_180092E30(v7, 260LL, a2);
  if ( v3 >= 0 )
  {
    v4 = (__int64)*(&xmmword_180703528 + 1);
    if ( *(&xmmword_180703528 + 1) != (LPVOID)qword_180703540 )
    {
LABEL_5:
      *(&xmmword_180703528 + 1) = (LPVOID)(v4 + 1);
      sub_1802BE764(v2, v4, &v6);
      return (unsigned int)v3;
    }
    v3 = sub_1802C2A88(v2, (unsigned __int64)*(&xmmword_180703528 + 1) + 1);
    if ( v3 >= 0 )
    {
      v4 = (__int64)*(&xmmword_180703528 + 1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v3;
}
