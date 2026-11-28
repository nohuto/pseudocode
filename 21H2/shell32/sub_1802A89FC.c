/*
 * XREFs of sub_1802A89FC @ 0x1802A89FC
 * Callers:
 *     sub_1802A70A0 @ 0x1802A70A0 (sub_1802A70A0.c)
 *     sub_1802A82B0 @ 0x1802A82B0 (sub_1802A82B0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A8AC4 @ 0x1802A8AC4 (sub_1802A8AC4.c)
 */

__int64 __fastcall sub_1802A89FC(__int64 a1)
{
  HMENU PopupMenu; // rax
  int v3; // eax
  HMENU v4; // rcx
  UINT MenuDefaultItem; // eax

  if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 40) == 1 )
  {
    PopupMenu = CreatePopupMenu();
    *(_QWORD *)(a1 + 48) = PopupMenu;
    if ( PopupMenu )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)(a1 + 32) + 24LL))(
             *(_QWORD *)(a1 + 32),
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             513);
      *(_DWORD *)(a1 + 40) = v3;
      if ( v3 < 0
        || (v4 = *(HMENU *)(a1 + 48),
            *(_DWORD *)(a1 + 40) = 0,
            MenuDefaultItem = GetMenuDefaultItem(v4, 0, 0),
            MenuDefaultItem == -1) )
      {
        sub_1802A8AC4(a1);
      }
      else
      {
        *(_QWORD *)(a1 + 56) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      sub_1802A8AC4(a1);
      *(_DWORD *)(a1 + 40) = sub_1800B4744();
    }
  }
  return *(unsigned int *)(a1 + 40);
}
