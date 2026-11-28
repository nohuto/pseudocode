/*
 * XREFs of sub_18015076C @ 0x18015076C
 * Callers:
 *     sub_180150F68 @ 0x180150F68 (sub_180150F68.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121A98 @ 0x180121A98 (sub_180121A98.c)
 *     sub_180150394 @ 0x180150394 (sub_180150394.c)
 */

_UNKNOWN **__fastcall sub_18015076C(volatile signed __int64 *a1, unsigned __int8 a2, unsigned __int8 a3, int a4)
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
    v9 = *(_QWORD *)sub_180150394(a1, (__int64)&v12);
    v6 = v9;
  }
  if ( a3 )
    v10 = HIDWORD(v9);
  else
    LODWORD(v10) = 0;
  v13 = 0;
  v14 = 1;
  return sub_180121A98((__int64)(a1 + 1), 0x2C4088Eu, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v13, v5, a3, v10, a4);
}
