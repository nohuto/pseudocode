/*
 * XREFs of sub_180059B60 @ 0x180059B60
 * Callers:
 *     sub_1800596D0 @ 0x1800596D0 (sub_1800596D0.c)
 *     sub_18056E1B0 @ 0x18056E1B0 (sub_18056E1B0.c)
 *     sub_180575BB0 @ 0x180575BB0 (sub_180575BB0.c)
 * Callees:
 *     sub_180059CC0 @ 0x180059CC0 (sub_180059CC0.c)
 *     sub_180059D20 @ 0x180059D20 (sub_180059D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180059B60(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ecx
  DWORD SysColor; // eax
  LPARAM v5; // r9
  LPARAM v7; // r9

  v2 = 0x8000;
  v3 = *(_DWORD *)(a1 + 120);
  if ( (v3 & 2) != 0 )
  {
    v2 = 0x2000;
    v7 = ~BYTE2(v3) & 4 | 2u;
    if ( (v3 & 0x200) == 0 )
      v7 = ~BYTE2(v3) & 4;
    SendMessageW(*(HWND *)(a1 + 16), 0x454u, 6uLL, v7);
    SendMessageW(*(HWND *)(a1 + 16), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*(HWND *)(a1 + 16), 0x454u, 0x80uLL, 128LL);
  api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 16), 4294967280LL, 40960LL, v2);
  SysColor = GetSysColor(7);
  SendMessageW(*(HWND *)(a1 + 16), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(
    a1,
    *(unsigned int *)(*(_QWORD *)(a1 + 40) + 308LL),
    0LL);
  sub_180059CC0(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    SendMessageW(*(HWND *)(a1 + 16), 0x200Bu, 0LL, v5);
    sub_180059D20(a1);
  }
  return 0LL;
}
