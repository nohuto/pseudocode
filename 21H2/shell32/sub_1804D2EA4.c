/*
 * XREFs of sub_1804D2EA4 @ 0x1804D2EA4
 * Callers:
 *     sub_1804D3400 @ 0x1804D3400 (sub_1804D3400.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D2374 @ 0x1804D2374 (sub_1804D2374.c)
 */

LRESULT __fastcall sub_1804D2EA4(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rsi
  __int64 v9; // rcx

  v4 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(*(HWND *)(a1 + 240), L"NonRudeHWND");
      RemovePropW(*(HWND *)(a1 + 240), L"DesktopWindow");
      break;
    case 5u:
      if ( a3 == 1 )
        ShowWindow(*(HWND *)(a1 + 240), 9);
      v9 = *(_QWORD *)(a1 + 672);
      goto LABEL_10;
    case 6u:
    case 0x1Cu:
    case 0x47u:
      v9 = *(_QWORD *)(a1 + 672);
LABEL_10:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      return v4;
    case 0x2E0u:
      if ( *(_BYTE *)(a1 + 237) )
        sub_1804D2374(a1);
      return v4;
  }
  if ( a2 == 78 || a2 == 20 || a2 >= 0x400 )
    return SendMessageW(*(HWND *)(a1 + 136), a2, a3, a4);
  else
    return SHDefWindowProc(*(_QWORD *)(a1 + 240), a2, a3, a4);
}
