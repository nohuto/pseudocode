/*
 * XREFs of sub_1801020BC @ 0x1801020BC
 * Callers:
 *     sub_180102080 @ 0x180102080 (sub_180102080.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801020BC(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *a1 = &off_1805C3750;
  a1[2] = off_1805C36F0;
  a1[3] = off_1805C36C0;
  a1[4] = off_1805C36A0;
  a1[5] = off_1805C3668;
  a1[6] = off_1805C3648;
  a1[7] = off_1805C3620;
  a1[8] = off_1805C35B8;
  a1[9] = off_1805C3590;
  sub_180034C18(a1 + 34);
  v3 = a1[13];
  a1[13] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_18005FF64((__int64)(a1 + 42), v2);
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
