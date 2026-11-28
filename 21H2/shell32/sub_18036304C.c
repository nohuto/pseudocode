/*
 * XREFs of sub_18036304C @ 0x18036304C
 * Callers:
 *     sub_1803654A0 @ 0x1803654A0 (sub_1803654A0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18036304C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805E0E90;
  *((_QWORD *)lpMem + 1) = off_1805E0EC8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)lpMem + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)lpMem + 6) + 24LL));
  sub_180035558((__int64 *)lpMem + 7);
  sub_180034C40((__int64 *)lpMem + 8);
  sub_180034C40((__int64 *)lpMem + 9);
  if ( *((_QWORD *)lpMem + 10) )
    sub_1800B75B8((void **)lpMem + 10);
  sub_18011498C(lpMem);
  return lpMem;
}
