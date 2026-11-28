/*
 * XREFs of sub_1803BA0B0 @ 0x1803BA0B0
 * Callers:
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B2000 @ 0x1803B2000 (sub_1803B2000.c)
 *     sub_1803B4FF8 @ 0x1803B4FF8 (sub_1803B4FF8.c)
 */

__int64 __fastcall sub_1803BA0B0(__int64 a1, _OWORD *a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  IID *v6; // rax
  IID *v7; // rbx
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx

  v6 = (IID *)sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v6[1].Data1 = 0LL;
    *(_QWORD *)v6[1].Data4 = 0LL;
    *v6 = stru_180625EE0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1803B4FF8((__int64)v7, a2, a3, *(const WCHAR **)(a1 + 1104));
    if ( (v8 & 0x80000000) != 0 )
    {
      v9 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
        goto LABEL_17;
      v10 = 158;
    }
    else
    {
      if ( (unsigned int)SHCORE_162(sub_1803BB550, v7, 0LL, 0LL, 0LL, 0LL, 0) )
        return v8;
      v8 = sub_1800B4744();
      v9 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      {
LABEL_17:
        sub_1803B2000(v7);
        return v8;
      }
      v10 = 157;
    }
    sub_1801FCE58(v9[12], v10, (__int64)&unk_180661490, v8);
    goto LABEL_17;
  }
  v8 = -2147024882;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x9Fu, (__int64)&unk_180661490, -2147024882);
  return v8;
}
