/*
 * XREFs of sub_18048CA24 @ 0x18048CA24
 * Callers:
 *     sub_1804899B0 @ 0x1804899B0 (sub_1804899B0.c)
 * Callees:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 *     sub_18048E51C @ 0x18048E51C (sub_18048E51C.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 *     sub_180492BFC @ 0x180492BFC (sub_180492BFC.c)
 *     sub_180492D0C @ 0x180492D0C (sub_180492D0C.c)
 *     sub_180492D90 @ 0x180492D90 (sub_180492D90.c)
 */

__int64 __fastcall sub_18048CA24(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // r10d
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // r11d
  __int64 v14; // rax
  int v15; // esi
  const char *v16; // rax
  unsigned int v18; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 504);
  if ( a2 == v6 && *(_BYTE *)(a1 + 508) )
  {
    v10 = sub_18048E51C(56LL * a2 + a1 + 576, a3, &v18);
    if ( v10 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_180492D0C(*((_QWORD *)off_1806FE008 + 2), v9, v11, v13, v12, v10);
    }
    else
    {
      v14 = sub_18048F540(a1, v18);
      v15 = v14;
      v10 = v14 == 0;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      {
        v16 = "yes";
        if ( v10 )
          v16 = "no";
        sub_180492D90(
          *((_QWORD *)off_1806FE008 + 2),
          28,
          (_DWORD)off_1806FE008,
          v18,
          *(_DWORD *)(a1 + 504),
          (__int64)v16);
      }
      if ( !v10 )
        return (unsigned int)sub_18048D890(v15, a4, a5, a6, *(_QWORD *)(a1 + 512));
    }
  }
  else
  {
    v10 = 1;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_180492BFC(*((_QWORD *)off_1806FE008 + 2), 30LL, a2, a3, v6, a2);
  }
  return v10;
}
