/*
 * XREFs of sub_180103C4C @ 0x180103C4C
 * Callers:
 *     sub_180103C10 @ 0x180103C10 (sub_180103C10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180103C4C(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805C3B40;
  a1[2] = off_1805C3AE8;
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
