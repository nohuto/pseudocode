/*
 * XREFs of sub_1803704A0 @ 0x1803704A0
 * Callers:
 *     sub_18036D100 @ 0x18036D100 (sub_18036D100.c)
 *     sub_18036D3E0 @ 0x18036D3E0 (sub_18036D3E0.c)
 *     sub_18036D420 @ 0x18036D420 (sub_18036D420.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_180370B7C @ 0x180370B7C (sub_180370B7C.c)
 */

__int64 __fastcall sub_1803704A0(int a1, __int64 a2, BYTE *a3, __int64 a4)
{
  const wchar_t *v8; // r9
  int v9; // eax
  int v10; // ebx
  LSTATUS v11; // eax
  HKEY hKey; // [rsp+50h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_180370B7C(*((_QWORD *)off_1806FE008 + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  v8 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v8 = L"EventHandlersDefaultSelection";
  if ( a4 )
    v9 = sub_180093F10(
           (char *)SubKey,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s\\%s",
           v8,
           a4,
           a2);
  else
    v9 = sub_180093F10(
           (char *)SubKey,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v8,
           a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
      v10 = v11;
      if ( v11 > 0 )
        v10 = (unsigned __int16)v11 | 0x80070000;
      if ( v10 >= 0 )
      {
        v10 = sub_1802374E0(hKey, 0LL, 0LL, a3);
        RegCloseKey(hKey);
      }
    }
    else
    {
      RegDeleteKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0);
    }
  }
  return (unsigned int)v10;
}
