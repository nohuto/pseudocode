/*
 * XREFs of sub_180149BCC @ 0x180149BCC
 * Callers:
 *     sub_18014C580 @ 0x18014C580 (sub_18014C580.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180148EA8 @ 0x180148EA8 (sub_180148EA8.c)
 *     sub_18014A7DC @ 0x18014A7DC (sub_18014A7DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180149BCC(__int64 *a1, __int64 *a2, __int64 *a3, _DWORD *a4, __int64 a5)
{
  __int64 v9; // rbp
  __int64 v11; // [rsp+38h] [rbp-50h]

  v9 = *a1;
  v11 = sub_18004052C(0x30uLL);
  *(_DWORD *)(v11 + 32) = *a4;
  sub_18014A7DC(v11 + 40, a5);
  *(_QWORD *)v11 = v9;
  *(_QWORD *)(v11 + 8) = v9;
  *(_QWORD *)(v11 + 16) = v9;
  *(_WORD *)(v11 + 24) = 0;
  sub_180148EA8(a1, a2, a3, (int *)(v11 + 32), (char *)v11);
  return a2;
}
