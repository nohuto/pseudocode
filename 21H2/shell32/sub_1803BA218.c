/*
 * XREFs of sub_1803BA218 @ 0x1803BA218
 * Callers:
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803BC288 @ 0x1803BC288 (sub_1803BC288.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 */

__int64 __fastcall sub_1803BA218(__int64 a1, __int64 a2, BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  WCHAR v10[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1803BC288(*((_QWORD *)off_1806FE008 + 12), 75LL, &unk_180661490, a2);
  v6 = sub_1803B479C(a2, *(_WORD **)(a1 + 1104), (char *)v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x4Du, (__int64)&unk_180661490, v6);
  }
  else
  {
    v8 = sub_1802374E0(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           v10,
           a3);
    v7 = v8;
    if ( v8 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 12), 76LL, &unk_180661490, a2, v8);
  }
  return v7;
}
