/*
 * XREFs of ?_DrvPrshtSetFileSystem@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCB46
 * Callers:
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _DrvPrshtSetFileSystem(HWND a1, int a2)
{
  WCHAR Buffer[64]; // [esp+Ch] [ebp-84h] BYREF

  Buffer[0] = 0;
  if ( (*(int (__thiscall **)(int, WCHAR *, int))(*(_DWORD *)a2 + 4))(a2, Buffer, 64) < 0 )
    LoadStringW(g_hinst, 0x7020u, Buffer, 64);
  SetDlgItemTextW(a1, 14427, Buffer);
}
