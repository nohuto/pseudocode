/*
 * XREFs of sub_18034179C @ 0x18034179C
 * Callers:
 *     sub_1803421C8 @ 0x1803421C8 (sub_1803421C8.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18034179C(_QWORD *a1, __int64 a2, __int64 a3)
{
  sub_1800DBFF8((__int64)a1, *(char **)(a2 + 88), 179615);
  *a1 = off_1805DFB98;
  a1[1] = off_1805DADD8;
  a1[2] = off_1805DFB48;
  a1[3] = off_1805DAE48;
  a1[4] = off_1805DFB18;
  a1[10] = a2;
  a1[11] = 0LL;
  a1[12] = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[12] + 8LL))(a1[12]);
  return a1;
}
