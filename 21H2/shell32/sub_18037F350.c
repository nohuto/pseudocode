/*
 * XREFs of sub_18037F350 @ 0x18037F350
 * Callers:
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037F1FC @ 0x18037F1FC (sub_18037F1FC.c)
 */

__int64 __fastcall sub_18037F350(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v13[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-98h]

  v7 = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v7 = sub_18037F1FC(v8, a3, a4, v13, (PSTR *)&hMem);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, int))(*(_QWORD *)a2 + 24LL))(
             a2,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             1);
      if ( v7 >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
          v14 = 1LL;
        else
          v14 = (unsigned __int16)(MenuDefaultItem - 1);
        v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 32LL))(a2, v13);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)v7;
}
