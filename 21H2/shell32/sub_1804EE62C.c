/*
 * XREFs of sub_1804EE62C @ 0x1804EE62C
 * Callers:
 *     sub_18015EF30 @ 0x18015EF30 (sub_18015EF30.c)
 *     sub_1804EE900 @ 0x1804EE900 (sub_1804EE900.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1804EE62C(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805F0F28;
  lpMem[1] = (__int64)off_1805F0F08;
  lpMem[2] = (__int64)off_1805F0ED8;
  sub_180034C40(lpMem + 5);
  v4 = lpMem[6];
  lpMem[6] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  lpMem[2] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
