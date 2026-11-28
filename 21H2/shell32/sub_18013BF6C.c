/*
 * XREFs of sub_18013BF6C @ 0x18013BF6C
 * Callers:
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013BF6C(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  _BYTE *v5; // rax
  bool v6; // zf
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  LOBYTE(a3) = 12;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = (_BYTE *)a2[2];
  v6 = *v5 == 0;
  v8[0] = *v5;
  LOBYTE(a2) = v6;
  if ( (unsigned __int8)sub_1801488D8(a1, a2, a3) )
    sub_18013E0D0(*(_QWORD *)(a1 + 144), v8);
  return a1;
}
