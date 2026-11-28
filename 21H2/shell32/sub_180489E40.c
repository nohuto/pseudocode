/*
 * XREFs of sub_180489E40 @ 0x180489E40
 * Callers:
 *     sub_18015DDE0 @ 0x18015DDE0 (sub_18015DDE0.c)
 *     sub_18048C360 @ 0x18048C360 (sub_18048C360.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032493C @ 0x18032493C (sub_18032493C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180489E40(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  sub_1800056F0(lpMem + 8);
  v4 = lpMem[7];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800056F0(lpMem + 6);
  sub_18032493C(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
