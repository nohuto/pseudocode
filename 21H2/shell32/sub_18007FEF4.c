/*
 * XREFs of sub_18007FEF4 @ 0x18007FEF4
 * Callers:
 *     sub_18007F35C @ 0x18007F35C (sub_18007F35C.c)
 *     sub_1801121BC @ 0x1801121BC (sub_1801121BC.c)
 * Callees:
 *     sub_18007D8A0 @ 0x18007D8A0 (sub_18007D8A0.c)
 *     sub_18007FFB4 @ 0x18007FFB4 (sub_18007FFB4.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18007FEF4(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  pv[2] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  a1[7] = 0LL;
  *((_BYTE *)a1 + 64) = 0;
  v4 = a1 + 9;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  *((_DWORD *)a1 + 24) = 0;
  *((_BYTE *)a1 + 100) = 0;
  v5 = (_QWORD *)sub_18007FFB4(pv, *(_QWORD *)a2);
  v6 = v5;
  if ( v4 != v5 )
  {
    sub_1800AF488(v4, *v5);
    *v6 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  sub_18007D8A0(a2);
  *((_DWORD *)a1 + 24) = *(_DWORD *)(a2 + 12);
  return a1;
}
