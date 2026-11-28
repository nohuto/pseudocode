/*
 * XREFs of ?_DrvPrshtSetFileSystem@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802D5E30
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D5908 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _DrvPrshtSetFileSystem(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v2 = *(_QWORD *)a2;
  Buffer[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 8))(a2, Buffer, 64LL) < 0 )
    LoadStringW(g_hinst, 0x7020u, Buffer, 64);
  SetDlgItemTextW(hDlg, 14427, Buffer);
}
