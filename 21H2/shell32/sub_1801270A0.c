/*
 * XREFs of sub_1801270A0 @ 0x1801270A0
 * Callers:
 *     sub_180127238 @ 0x180127238 (sub_180127238.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_1801272A4 @ 0x1801272A4 (sub_1801272A4.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall sub_1801270A0(__int64 a1, int *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v5[2] = &dword_180704190;
  dword_180704190 = *a2;
  qword_180704198 = 0LL;
  qword_1807041A0 = 0LL;
  v2 = (_QWORD *)sub_18004052C(0x60uLL);
  *v2 = v2;
  v2[1] = v2;
  qword_180704198 = (__int64)v2;
  v5[0] = v2;
  sub_1801272A4(&qword_1807041A8, v3, v5);
  qword_1807041C0 = 7LL;
  qword_1807041C8 = 8LL;
  dword_180704190 = 1065353216;
  return &dword_180704190;
}
