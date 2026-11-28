/*
 * XREFs of SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804
 * Callers:
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     SHELL32_CDBurn_OnMediaChange @ 0x1802CBC70 (SHELL32_CDBurn_OnMediaChange.c)
 *     sub_180449B20 @ 0x180449B20 (sub_180449B20.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 * Callees:
 *     sub_1800D9CA8 @ 0x1800D9CA8 (sub_1800D9CA8.c)
 *     sub_1800FE8D0 @ 0x1800FE8D0 (sub_1800FE8D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F3408 @ 0x1801F3408 (sub_1801F3408.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCF24 @ 0x1801FCF24 (sub_1801FCF24.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnMediaChange_0(int a1, const WCHAR *a2)
{
  int v4; // ebx
  int DriveNumberW; // eax
  int v6; // r9d
  _DWORD v8[4]; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v9[528]; // [rsp+40h] [rbp-238h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCF24(*((_QWORD *)off_1806FE008 + 2), 43, (unsigned int)&unk_18064EAD8, a1, (__int64)a2);
  v4 = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    v4 = sub_1800FE8D0(DriveNumberW, (unsigned int)v9, 260, v6, (__int64)v8, 0LL);
    if ( v4 >= 0 )
    {
      if ( v8[0] )
      {
        if ( a1 )
          sub_1800D9CA8((__int64)v9);
        else
          sub_1801F3408(v9);
      }
    }
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 44LL, &unk_18064EAD8, (unsigned int)v4);
  return (unsigned int)v4;
}
