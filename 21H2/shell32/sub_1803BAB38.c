/*
 * XREFs of sub_1803BAB38 @ 0x1803BAB38
 * Callers:
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803BC288 @ 0x1803BC288 (sub_1803BC288.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 */

__int64 __fastcall sub_1803BAB38(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  WCHAR pszValue[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1803BC288(*((_QWORD *)off_1806FE008 + 12), 78LL, &unk_180661490, a2);
  v4 = sub_1803B479C(a2, *(_WORD **)(a1 + 1104), (char *)pszValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x50u, (__int64)&unk_180661490, v4);
  }
  else
  {
    v6 = SHDeleteValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           pszValue);
    v5 = v6;
    if ( v6 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 12), 79LL, &unk_180661490, a2, v6);
  }
  return v5;
}
