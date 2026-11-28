/*
 * XREFs of sub_180536EC0 @ 0x180536EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536EC0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v7; // rdi
  HMENU Menu; // rax

  v7 = a2;
  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, int))(**(_QWORD **)(a1 + 88) + 24LL))(
             *(_QWORD *)(a1 + 88),
             a3,
             a4,
             a5,
             a6,
             a7);
  Menu = CreateMenu();
  *(_QWORD *)(a1 + 232) = Menu;
  if ( Menu )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, int, int))(**(_QWORD **)(a1 + 8 * v7 + 88) + 24LL))(
             *(_QWORD *)(a1 + 8 * v7 + 88),
             Menu,
             0LL,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}
