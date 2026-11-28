/*
 * XREFs of sub_180553180 @ 0x180553180
 * Callers:
 *     sub_18015FF50 @ 0x18015FF50 (sub_18015FF50.c)
 *     sub_1805534C0 @ 0x1805534C0 (sub_1805534C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180553180(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805F3620;
  lpMem[1] = (__int64)off_1805F36E0;
  lpMem[3] = (__int64)off_1805F3708;
  v4 = lpMem[10];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  lpMem[3] = (__int64)&off_1805B8348;
  sub_180034C18(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
