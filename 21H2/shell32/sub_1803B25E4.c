/*
 * XREFs of sub_1803B25E4 @ 0x1803B25E4
 * Callers:
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B4E04 @ 0x1803B4E04 (sub_1803B4E04.c)
 *     sub_1803B666C @ 0x1803B666C (sub_1803B666C.c)
 */

__int64 __fastcall sub_1803B25E4(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (volatile signed __int32 *)sub_180114470(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *v4 = 1;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1803B4E04(v5, a1);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      _InterlockedIncrement(v5);
    }
    sub_1803B666C(v5);
  }
  else
  {
    v6 = -2147024882;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x1Bu, (__int64)&unk_180661490, -2147024882);
  }
  return (unsigned int)v6;
}
