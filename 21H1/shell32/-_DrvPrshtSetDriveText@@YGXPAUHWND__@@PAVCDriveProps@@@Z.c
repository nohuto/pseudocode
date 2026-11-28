/*
 * XREFs of ?_DrvPrshtSetDriveText@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADC98D
 * Callers:
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _DrvPrshtSetDriveText(HWND a1, va_list a2)
{
  const unsigned __int16 *v3; // esi
  _WORD *v4; // eax
  int v6; // [esp+10h] [ebp-408h] BYREF
  WCHAR String[256]; // [esp+14h] [ebp-404h] BYREF
  _WORD v8[128]; // [esp+214h] [ebp-204h] BYREF
  WCHAR Buffer[128]; // [esp+314h] [ebp-104h] BYREF

  v6 = 32;
  String[0] = 0;
  if ( (*(int (__thiscall **)(va_list, int *))(*(_DWORD *)a2 + 24))(a2, &v6) >= 0 )
  {
    if ( (v6 & 0x20) == 0 )
    {
      (*(void (__thiscall **)(va_list, WCHAR *, int, _DWORD, _DWORD))(*(_DWORD *)a2 + 12))(a2, String, 256, 0, 0);
      goto LABEL_10;
    }
    v3 = (const unsigned __int16 *)*((_DWORD *)a2 + 1);
    if ( wcslen(v3) <= 3 )
    {
      LoadStringW(g_hinst, 0x101Au, Buffer, 128);
      v4 = (_WORD *)*v3;
      goto LABEL_8;
    }
    if ( (*(int (__thiscall **)(va_list, _WORD *, int, _DWORD, _DWORD))(*(_DWORD *)a2 + 12))(a2, v8, 128, 0, 0) >= 0
      && v8[0] )
    {
      LoadStringW(g_hinst, 0x107Cu, Buffer, 128);
      v4 = v8;
LABEL_8:
      StringCchPrintfW(a2, String, 256, Buffer, v4);
    }
  }
LABEL_10:
  SetDlgItemTextW(a1, 14412, String);
}
