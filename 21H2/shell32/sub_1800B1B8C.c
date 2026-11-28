/*
 * XREFs of sub_1800B1B8C @ 0x1800B1B8C
 * Callers:
 *     sub_180065B38 @ 0x180065B38 (sub_180065B38.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B28B8 @ 0x1800B28B8 (sub_1800B28B8.c)
 *     sub_1800B3848 @ 0x1800B3848 (sub_1800B3848.c)
 * Callees:
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800B1B8C(__int64 a1, char *a2)
{
  bool v2; // zf
  char v5; // bp
  int v6; // edi
  char v7; // dl
  __int64 v9; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_BYTE *)(a1 + 92) == 0;
  v11 = 0;
  v12 = 0;
  v5 = v2;
  *a2 = 0;
  v6 = sub_1800AFAD8(a1, &v11, 0LL, 0LL, &v12, 0LL);
  if ( v6 < 0 )
  {
    v9 = 1225LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 92) )
    {
      v7 = v5;
      if ( v11 )
        v7 = 1;
      goto LABEL_5;
    }
    v13 = 0LL;
    v6 = sub_1800AFA3C((_QWORD *)a1, &v13);
    if ( v6 >= 0 )
    {
      if ( sub_1800B052C(a1) && !v11 && !v12 )
        v7 = 0;
LABEL_5:
      *a2 = v7;
      return 0LL;
    }
    v9 = 1230LL;
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
