/*
 * XREFs of sub_1803D435C @ 0x1803D435C
 * Callers:
 *     sub_18015AB50 @ 0x18015AB50 (sub_18015AB50.c)
 *     sub_1803D5320 @ 0x1803D5320 (sub_1803D5320.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1803D435C(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)off_1805E3DD8;
  lpMem[1] = (__int64)off_1805E3E40;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem[7] + 24) + 16LL))(*(_QWORD *)(lpMem[7] + 24));
  v4 = (void *)lpMem[4];
  if ( v4 )
  {
    sub_180048D20(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803D5FF0, 0LL);
    lpMem[4] = 0LL;
  }
  lpMem[1] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
