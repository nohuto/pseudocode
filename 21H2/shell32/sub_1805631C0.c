/*
 * XREFs of sub_1805631C0 @ 0x1805631C0
 * Callers:
 *     sub_180570BE0 @ 0x180570BE0 (sub_180570BE0.c)
 * Callees:
 *     sub_1800BCDDC @ 0x1800BCDDC (sub_1800BCDDC.c)
 *     sub_1800BD30C @ 0x1800BD30C (sub_1800BD30C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HMENU __fastcall sub_1805631C0(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  HMENU PopupMenu; // rax
  HMENU v8; // rbx
  int v9; // r15d
  int v10; // edi

  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    v9 = sub_1800BD30C(PopupMenu, 0, 0, *a4, 0x7FFF);
    v10 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v10 = 272;
    (*(void (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, int, int))(*(_QWORD *)a2 + 24LL))(
      a2,
      v8,
      0LL,
      *a4,
      0x7FFF,
      v10);
    sub_1800BCDDC(v8, 0, *a4, 0x7FFF, v9);
  }
  return v8;
}
