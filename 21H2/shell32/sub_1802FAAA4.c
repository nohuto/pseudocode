/*
 * XREFs of sub_1802FAAA4 @ 0x1802FAAA4
 * Callers:
 *     sub_1802F4860 @ 0x1802F4860 (sub_1802F4860.c)
 *     sub_1802F48E0 @ 0x1802F48E0 (sub_1802F48E0.c)
 * Callees:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 *     sub_18010F1E8 @ 0x18010F1E8 (sub_18010F1E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_18030BF4C @ 0x18030BF4C (sub_18030BF4C.c)
 *     sub_1803746BC @ 0x1803746BC (sub_1803746BC.c)
 *     sub_1803746E0 @ 0x1803746E0 (sub_1803746E0.c)
 *     sub_180374724 @ 0x180374724 (sub_180374724.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FAAA4(_BYTE *a1)
{
  volatile signed __int32 *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  signed int v4; // eax
  int v5; // edi
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v15; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    v4 = sub_1800B4744();
    v5 = v4;
    v6 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
    {
LABEL_10:
      if ( v5 < 0 )
        goto LABEL_25;
      goto LABEL_11;
    }
    v7 = 12;
    v8 = v4;
LABEL_9:
    sub_1801FCE58(v6[2], v7, (__int64)&unk_18065B708, v8);
    goto LABEL_10;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v5 = -2147024785;
    v6 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
      goto LABEL_25;
    v7 = 13;
    v8 = -2147024785;
    goto LABEL_9;
  }
LABEL_11:
  v16 = 0LL;
  sub_18010F1E8((__int64 *)&v16);
  v5 = sub_1800ABE14(Buffer, 1u, &v16);
  if ( v5 < 0 || (sub_18010F1E8((__int64 *)&v15), v5 = sub_1800FEBB0(v16, &v15), v2 = v15, v5 < 0) )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    {
      v14 = v5;
      sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0xEu, (__int64)&unk_18065B708, Buffer);
    }
  }
  sub_18010F1E8((__int64 *)&v16);
  if ( v5 >= 0 && v2 )
  {
    if ( (unsigned int)sub_1803746E0(v2) && !(unsigned int)sub_1803746BC(v10) && !(unsigned int)sub_180374724(v12) )
      *a1 = 1;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_18030BF4C(*((_QWORD *)off_1806FE008 + 2), v9, v11, (unsigned __int8)*a1, v14);
  }
LABEL_25:
  sub_18010F1E8((__int64 *)&v15);
  return (unsigned int)v5;
}
