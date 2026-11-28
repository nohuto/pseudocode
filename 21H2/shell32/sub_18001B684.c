/*
 * XREFs of sub_18001B684 @ 0x18001B684
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x18001B5B0 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     sub_18001B734 @ 0x18001B734 (sub_18001B734.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     sub_18001F2E4 @ 0x18001F2E4 (sub_18001F2E4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 */

__int64 __fastcall sub_18001B684(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_180114470(32LL, &unk_180704D38);
  v7 = (_QWORD *)v6;
  if ( v6 )
  {
    sub_18001B7FC(v6);
    v10 = v7;
    *v7 = &off_1805B19E0;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v8 = sub_18001B734(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      sub_1801EDEA4(v7);
      v8 = 0;
      *a1 = v7;
    }
    sub_18001F2E4(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
