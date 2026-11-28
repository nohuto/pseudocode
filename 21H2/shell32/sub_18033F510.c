/*
 * XREFs of sub_18033F510 @ 0x18033F510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027DF90 @ 0x18027DF90 (sub_18027DF90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18033F510(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[16];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800056F0(lpMem + 14);
  sub_1800056F0(lpMem + 13);
  sub_18027DF90(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
