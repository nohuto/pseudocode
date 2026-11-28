/*
 * XREFs of sub_1800157A0 @ 0x1800157A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800157A0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[5];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180006170(lpMem + 4);
  *lpMem = (__int64)off_1805BF310;
  lpMem[1] = (__int64)off_1805BF2C8;
  sub_180034C40(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
