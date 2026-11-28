/*
 * XREFs of sub_180100260 @ 0x180100260
 * Callers:
 *     sub_1800F2A10 @ 0x1800F2A10 (sub_1800F2A10.c)
 *     sub_1800F4840 @ 0x1800F4840 (sub_1800F4840.c)
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 *     sub_18036D6D8 @ 0x18036D6D8 (sub_18036D6D8.c)
 *     sub_18036DF40 @ 0x18036DF40 (sub_18036DF40.c)
 *     sub_180370350 @ 0x180370350 (sub_180370350.c)
 *     sub_18038C1F0 @ 0x18038C1F0 (sub_18038C1F0.c)
 *     sub_1803CC740 @ 0x1803CC740 (sub_1803CC740.c)
 *     sub_1803CCFE0 @ 0x1803CCFE0 (sub_1803CCFE0.c)
 *     sub_1803CD0A0 @ 0x1803CD0A0 (sub_1803CD0A0.c)
 *     sub_1803CD6D4 @ 0x1803CD6D4 (sub_1803CD6D4.c)
 *     sub_1804B7E88 @ 0x1804B7E88 (sub_1804B7E88.c)
 *     sub_18053FC60 @ 0x18053FC60 (sub_18053FC60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180100260(
        int *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int (__fastcall *a4)(__int64, _QWORD, __int64),
        __int64 a5,
        char a6)
{
  __int64 v7; // r14
  unsigned int v9; // edi
  __int64 v11; // rbx
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ebp
  __int64 v16; // rdi
  int v17; // r14d
  __int64 v18; // rsi

  v7 = *a1;
  v9 = a3;
  if ( (a6 & 1) == 0 )
  {
    v11 = (int)a3;
    if ( (int)a3 >= v7 )
      return 0xFFFFFFFFLL;
    while ( a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v11), a5) )
    {
      ++v9;
      if ( ++v11 >= v7 )
        return 0xFFFFFFFFLL;
    }
    return v9;
  }
  v13 = -1;
  v14 = 0;
  v15 = 0;
  LODWORD(v16) = 0;
  v17 = v7 - 1;
  if ( v17 < 0 )
  {
LABEL_13:
    if ( (a6 & 6) != 0 )
    {
      v13 = v16;
      if ( v14 > 0 )
        return (unsigned int)v15;
    }
    return v13;
  }
  while ( 1 )
  {
    v16 = (v17 + v15) / 2;
    v18 = v16;
    v14 = a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v16), a5);
    if ( v14 >= 0 )
      break;
    v17 = v16 - 1;
LABEL_12:
    if ( v15 > v17 )
      goto LABEL_13;
  }
  if ( v14 > 0 )
  {
    v15 = v16 + 1;
    goto LABEL_12;
  }
  if ( (int)v16 > 0 )
  {
    do
    {
      if ( a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v18 - 8), a5) )
        break;
      LODWORD(v16) = v16 - 1;
      --v18;
    }
    while ( v18 > 0 );
  }
  return (unsigned int)v16;
}
