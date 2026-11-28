/*
 * XREFs of sub_18027E690 @ 0x18027E690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180271F60 @ 0x180271F60 (sub_180271F60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18027E690(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805D8B78;
  lpMem[2] = (__int64)off_1805D8B20;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)lpMem[8] + 16LL))(lpMem[8]);
  sub_180035558(lpMem + 9);
  sub_180271F60(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
