/*
 * XREFs of sub_18054BED0 @ 0x18054BED0
 * Callers:
 *     sub_18054C084 @ 0x18054C084 (sub_18054C084.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054BED0(_QWORD *a1)
{
  __int64 v2; // rcx
  HMENU v3; // rcx

  *a1 = &off_1805F3380;
  a1[1] = off_1805F3358;
  a1[3] = off_1805F3410;
  a1[8] = off_1805F33E0;
  v2 = a1[12];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (HMENU)a1[11];
  if ( v3 )
    DestroyMenu(v3);
  a1[8] = &off_1805C0928;
  sub_180034C18(a1 + 9);
  a1[3] = &off_1805B8348;
  return sub_180034C18(a1 + 7);
}
