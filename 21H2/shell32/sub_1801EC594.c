/*
 * XREFs of sub_1801EC594 @ 0x1801EC594
 * Callers:
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180449B20 @ 0x180449B20 (sub_180449B20.c)
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 * Callees:
 *     sub_1800FE9FC @ 0x1800FE9FC (sub_1800FE9FC.c)
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 */

LSTATUS __fastcall sub_1801EC594(__int64 a1, int a2)
{
  LSTATUS result; // eax
  bool v4; // zf
  HKEY v5; // rbx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v8[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_1800FEAD0(a1, v8);
  if ( result >= 0 )
  {
    result = sub_1800FE9FC(v8, &hKey, 1);
    if ( result >= 0 )
    {
      v4 = a2 == 0;
      v5 = hKey;
      if ( v4 )
      {
        *(_DWORD *)Data = 1;
        RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD0C0(
            *((_QWORD *)off_1806FE008 + 2),
            66,
            (unsigned int)&unk_18064EAD8,
            (unsigned int)L"UdfIncompatible",
            Data[0]);
      }
      else
      {
        RegDeleteValueW(hKey, L"UdfIncompatible");
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 65LL, &unk_18064EAD8, L"UdfIncompatible");
      }
      return RegCloseKey(v5);
    }
  }
  return result;
}
