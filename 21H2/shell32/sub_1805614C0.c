/*
 * XREFs of sub_1805614C0 @ 0x1805614C0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805614C0(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  HMENU v9; // rax
  UINT v10; // ebx
  HMENU v11; // rsi
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  unsigned int MenuItemCount; // eax
  int v15; // eax

  v9 = (HMENU)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 160) + 256LL))(a1 - 160);
  v10 = a4;
  v11 = v9;
  if ( v9 )
  {
    v10 = Shell_MergeMenus(a2, v9, a3, a4, uIDAdjustMax, 0);
    DestroyMenu(v11);
  }
  v12 = (_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 144)
    || (*(_DWORD *)(a1 + 208) & 0x100) != 0
    && (v13 = *(_QWORD *)(a1 + 56)) != 0
    && ((*(void (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v13 + 64LL))(
          v13,
          *(_QWORD *)(a1 + 80),
          &stru_18061F440,
          a1 + 144),
        *v12) )
  {
    *(_DWORD *)(a1 + 180) = v10 - a4;
    MenuItemCount = GetMenuItemCount(a2);
    v15 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, UINT, int))(*(_QWORD *)*v12 + 24LL))(
            *v12,
            a2,
            MenuItemCount,
            v10,
            uIDAdjustMax,
            0x20000);
    if ( v15 >= 0 )
      LOWORD(v10) = v15 + v10;
  }
  return (unsigned __int16)(v10 - a4);
}
