/*
 * XREFs of sub_1805A9550 @ 0x1805A9550
 * Callers:
 *     sub_1805A93CC @ 0x1805A93CC (sub_1805A93CC.c)
 * Callees:
 *     sub_18006BD68 @ 0x18006BD68 (sub_18006BD68.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805A9550(__int64 a1)
{
  __int64 v2; // rcx

  sub_18006BD68(a1);
  v2 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805F6800;
  *(_QWORD *)(a1 + 8) = off_1805F6778;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_1805F6750;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805F67A8;
  return a1;
}
