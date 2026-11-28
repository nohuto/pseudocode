/*
 * XREFs of sub_1804F7818 @ 0x1804F7818
 * Callers:
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804F7818(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rdi
  _QWORD *v9; // rax

  v6 = -2147024882;
  v7 = sub_180114470(0x308uLL);
  v8 = v7;
  if ( v7 )
  {
    memset(v7, 0, 0x308uLL);
    v6 = sub_180092E30(v8 + 260, 128LL, a2);
    if ( v6 >= 0 )
    {
      if ( a3 )
        v6 = sub_180092E30(v8, 260LL, a3);
      if ( v6 >= 0 )
      {
        v9 = *(_QWORD **)(a1 + 16);
        if ( v9 || (v9 = sub_180049F60(4), (*(_QWORD *)(a1 + 16) = v9) != 0LL) )
        {
          if ( (unsigned int)sub_18003EE20((__int64)v9, 0x7FFFFFFF, (__int64)v8) != -1 )
            return 0;
        }
        v6 = -2147024882;
      }
    }
    sub_18011498C(v8);
  }
  return (unsigned int)v6;
}
