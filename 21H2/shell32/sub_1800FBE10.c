/*
 * XREFs of sub_1800FBE10 @ 0x1800FBE10
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 * Callees:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800FBF4C @ 0x1800FBF4C (sub_1800FBF4C.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 *     sub_18010F1E8 @ 0x18010F1E8 (sub_18010F1E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1803746BC @ 0x1803746BC (sub_1803746BC.c)
 *     sub_1803746E0 @ 0x1803746E0 (sub_1803746E0.c)
 */

// Hidden C++ exception states: #wind=2
bool sub_1800FBE10()
{
  bool v0; // di
  __int64 v1; // rbx
  UINT SystemWindowsDirectoryW; // eax
  int v3; // esi
  unsigned int v5; // eax
  int v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v1 = 0LL;
  v11 = 0LL;
  memset(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    v5 = sub_1800B4744();
    v6 = v5;
    v7 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
    {
LABEL_17:
      if ( v6 < 0 )
        goto LABEL_9;
      goto LABEL_3;
    }
    v8 = 10LL;
    v9 = v5;
LABEL_16:
    sub_1801FCE58(v7[2], v8, &unk_180662930, v9);
    goto LABEL_17;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v6 = -2147024785;
    v7 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 28) & 2) == 0 )
      goto LABEL_9;
    v8 = 11LL;
    v9 = 2147942511LL;
    goto LABEL_16;
  }
LABEL_3:
  v12 = 0LL;
  sub_18010F1E8(&v12);
  v3 = sub_1800ABE14(Buffer, 1u, &v12);
  if ( v3 < 0 || (sub_18010F1E8(&v11), v3 = sub_1800FEBB0(v12, &v11), v1 = v11, v3 < 0) )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 12, (unsigned int)&unk_180662930, (unsigned int)Buffer, v3);
  }
  sub_18010F1E8(&v12);
  if ( v3 >= 0 && v1 )
  {
    if ( (unsigned int)sub_1800FBF4C(v1) )
    {
      v0 = 1;
    }
    else
    {
      v10 = *(_QWORD *)(v1 + 576);
      if ( v10 && (*(_BYTE *)(v10 + 76) & 0x10) != 0 && (unsigned int)sub_1803746E0(v1) )
        v0 = (unsigned int)sub_1803746BC() == 0;
    }
  }
LABEL_9:
  sub_18010F1E8(&v11);
  return v0;
}
