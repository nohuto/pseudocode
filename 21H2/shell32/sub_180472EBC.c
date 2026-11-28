/*
 * XREFs of sub_180472EBC @ 0x180472EBC
 * Callers:
 *     sub_180470998 @ 0x180470998 (sub_180470998.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180472240 @ 0x180472240 (sub_180472240.c)
 */

__int64 __fastcall sub_180472EBC(__int64 a1, const CHAR *a2, _WORD *a3, __int64 a4, _WORD *a5)
{
  _BOOL8 v8; // rcx
  int v9; // ebx
  int v11; // [rsp+30h] [rbp-1058h] BYREF
  PCSTR psz2; // [rsp+38h] [rbp-1050h] BYREF
  _WORD v13[2048]; // [rsp+40h] [rbp-1048h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x20) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18066D580);
  *a3 = 0;
  *a5 = 0;
  if ( StrCmpNA_0("<html><head><title>vermeer RPC packet</title></head>\n<body>\n", a2, 60) )
  {
    v9 = -2147467259;
  }
  else
  {
    v9 = 0;
    psz2 = a2 + 60;
    while ( (unsigned int)sub_180472240(v8, &psz2, &v11, (__int64)v13) )
    {
      if ( v11 != 1 )
      {
        if ( v11 == 2 )
        {
          if ( v13[0] == 47 && v13[1] )
            v9 = sub_180092E30(a3, 260LL, (__int64)v13);
        }
        else
        {
          if ( v11 != 3 )
          {
            v9 = -2147418113;
            goto LABEL_20;
          }
          v9 = sub_180092E30(a5, 260LL, (__int64)v13);
          if ( v9 < 0 )
            goto LABEL_20;
          v8 = *a5 == 0;
          *(_DWORD *)(a1 + 1816) = v8;
        }
      }
      if ( v9 < 0 )
        goto LABEL_20;
    }
    v9 = StrCmpNA_0("</body>\n</html>", psz2, 15) != 0 ? 0x80004005 : 0;
  }
LABEL_20:
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x20) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xBu, (__int64)&unk_18066D580, v9);
  return (unsigned int)v9;
}
