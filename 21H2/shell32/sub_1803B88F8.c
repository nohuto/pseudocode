/*
 * XREFs of sub_1803B88F8 @ 0x1803B88F8
 * Callers:
 *     sub_1803B64C0 @ 0x1803B64C0 (sub_1803B64C0.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 *     sub_1804B9048 @ 0x1804B9048 (sub_1804B9048.c)
 */

__int64 __fastcall sub_1803B88F8(__int64 a1, __int64 *a2, const WCHAR *a3, char a4, _QWORD *a5)
{
  int v7; // eax
  int v8; // ebx
  _UNKNOWN **v9; // rcx
  int v10; // eax
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  char v13[528]; // [rsp+40h] [rbp-248h] BYREF

  *a5 = 0LL;
  if ( !a3 )
  {
    v7 = sub_1803B479C((__int64)a2, *(_WORD **)(a1 + 1104), v13);
    a3 = (const WCHAR *)v13;
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = (_UNKNOWN **)off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
          return (unsigned int)v8;
        goto LABEL_12;
      }
      sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 12), 155LL, &unk_180661490, a2, v7);
LABEL_8:
      v9 = (_UNKNOWN **)off_1806FE008;
      goto LABEL_9;
    }
  }
  v8 = sub_18004C924(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
         a3,
         2u,
         &pv);
  if ( v8 >= 0 )
  {
    v8 = sub_1803B4260(a2, 0LL, (__int16 *)pv, a5);
    CoTaskMemFree(pv);
    goto LABEL_8;
  }
  v9 = (_UNKNOWN **)off_1806FE008;
LABEL_12:
  if ( !a4 )
  {
    v10 = sub_1804B9048(0LL, &stru_18061F018, a5);
    v9 = (_UNKNOWN **)off_1806FE008;
    v8 = v10;
  }
  if ( v8 < 0 && v9 != &off_1806FE008 && (*((_BYTE *)v9 + 108) & 4) != 0 )
    sub_1801FCE58((__int64)v9[12], 0x9Cu, (__int64)&unk_180661490, v8);
  return (unsigned int)v8;
}
