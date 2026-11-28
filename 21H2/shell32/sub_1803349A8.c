/*
 * XREFs of sub_1803349A8 @ 0x1803349A8
 * Callers:
 *     sub_180329BB0 @ 0x180329BB0 (sub_180329BB0.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1803349A8(__int64 a1)
{
  HWND HWND; // rax
  int v3; // r9d
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 245) )
  {
    Rect = 0LL;
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    GetWindowRect(HWND, &Rect);
    v3 = Rect.bottom - Rect.top;
    *(_DWORD *)(a1 + 240) = Rect.bottom - Rect.top;
    sub_18008567C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      L"MaxWindowHeight",
      v3);
  }
  *(_WORD *)(a1 + 244) = 0;
}
