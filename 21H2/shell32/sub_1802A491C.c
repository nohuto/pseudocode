/*
 * XREFs of sub_1802A491C @ 0x1802A491C
 * Callers:
 *     sub_1802A48C8 @ 0x1802A48C8 (sub_1802A48C8.c)
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall sub_1802A491C(unsigned int *lpMem)
{
  if ( *lpMem )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)lpMem + 1) + 32LL))(
      *((_QWORD *)lpMem + 1),
      *((_QWORD *)lpMem + 2),
      lpMem[1]);
  sub_180034C40((__int64 *)lpMem + 1);
  sub_180034C40((__int64 *)lpMem + 2);
  sub_18011498C(lpMem);
  return lpMem;
}
