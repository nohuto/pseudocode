/*
 * XREFs of ?_OnExitSizeMove@COperationStatusService@@AAEXXZ @ 0x69B278B0
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::_OnExitSizeMove(COperationStatusService *this)
{
  HWND HWND; // eax
  const unsigned __int16 *v3; // [esp-4h] [ebp-24h]
  const unsigned __int16 *v4; // [esp+0h] [ebp-20h]
  unsigned int v5; // [esp+4h] [ebp-1Ch]
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 137) )
  {
    memset(&Rect, 0, sizeof(Rect));
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    GetWindowRect(HWND, &Rect);
    v3 = (const unsigned __int16 *)(Rect.bottom - Rect.top);
    *((_DWORD *)this + 33) = Rect.bottom - Rect.top;
    SHRegSetDWORD(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_69851DC0,
      v3,
      v4,
      v5);
  }
  *((_WORD *)this + 68) = 0;
}
