/*
 * XREFs of sub_180131C24 @ 0x180131C24
 * Callers:
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121A98 @ 0x180121A98 (sub_180121A98.c)
 *     sub_1801309F4 @ 0x1801309F4 (sub_1801309F4.c)
 */

_UNKNOWN **__fastcall sub_180131C24(volatile signed __int64 *a1, unsigned __int8 a2, unsigned __int8 a3, int a4)
{
  unsigned int v5; // ebp
  unsigned int v6; // r8d
  volatile unsigned __int64 v9; // rax
  volatile unsigned __int64 v10; // rax
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+64h] [rbp-14h]

  v5 = a2;
  v6 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    v9 = *a1;
  }
  else
  {
    v9 = *(_QWORD *)sub_1801309F4(a1, (__int64)&v12);
    v6 = v9;
  }
  if ( a3 )
    v10 = HIDWORD(v9);
  else
    LODWORD(v10) = 0;
  v13 = 0;
  v14 = 2;
  return sub_180121A98((__int64)(a1 + 1), 0x2EEC92Cu, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v13, v5, a3, v10, a4);
}
