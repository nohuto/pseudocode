/*
 * XREFs of sub_1804A1C38 @ 0x1804A1C38
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023C710 @ 0x18023C710 (sub_18023C710.c)
 *     sub_18057DA04 @ 0x18057DA04 (sub_18057DA04.c)
 */

_BOOL8 __fastcall sub_1804A1C38(__int64 a1, __int64 a2, int a3)
{
  WPARAM v3; // rdi
  HICON v5; // rax
  HWND DlgItem; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, 1LL, &v9) >= 0 )
      {
        phimlSmall = 0LL;
        Shell_GetImageLists(0LL, &phimlSmall);
        if ( phimlSmall )
          v3 = sub_18057DA04(phimlSmall, v9, 0LL);
      }
    }
  }
  v5 = (HICON)SendDlgItemMessageW(*(HWND *)(a1 + 16), 13108, 0x170u, v3, 0LL);
  if ( v5 )
    DestroyIcon(v5);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13108);
  sub_18023C710(DlgItem, v3 != 0);
  return v3 != 0;
}
