/*
 * XREFs of sub_18024169C @ 0x18024169C
 * Callers:
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_18024169C(__int64 a1)
{
  _DWORD *v2; // rsi
  unsigned int i; // edi
  HWND DlgItem; // rax
  HWND v5; // rax
  HWND v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( !*(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(a1 + 132) = 1;
    v2 = (_DWORD *)(a1 + 792);
    for ( i = 0; i < 9; ++i )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 104), i + 28673);
      *v2++ = !EnableWindow(DlgItem, 0);
    }
  }
  v5 = GetDlgItem(*(HWND *)(a1 + 104), 1);
  EnableWindow(v5, 0);
  LoadStringW(hInstance, 0x7047u, Buffer, 64);
  v6 = GetDlgItem(*(HWND *)(a1 + 104), 2);
  return SetWindowTextW(v6, Buffer);
}
