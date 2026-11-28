/*
 * XREFs of sub_18004CA40 @ 0x18004CA40
 * Callers:
 *     sub_18003C950 @ 0x18003C950 (sub_18003C950.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18009AB48 @ 0x18009AB48 (sub_18009AB48.c)
 *     sub_18009B460 @ 0x18009B460 (sub_18009B460.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_180351790 @ 0x180351790 (sub_180351790.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     sub_18004CB2C @ 0x18004CB2C (sub_18004CB2C.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18004CA40(__int64 a1, int a2, const void *a3)
{
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edi

  if ( a2 >= 0 )
  {
    v6 = *(_DWORD *)a1;
    if ( a2 < v6 )
    {
LABEL_7:
      memcpy((void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(a2 * *(_DWORD *)(a1 + 20))), a3, *(unsigned int *)(a1 + 20));
      return 1LL;
    }
    if ( a2 - v6 + 1 >= 0 )
    {
      v7 = a2 + 1;
      if ( a2 + 1 >= 0 )
      {
        v8 = *(_DWORD *)(a1 + 16);
        if ( v7 <= v8 )
        {
LABEL_6:
          memset(
            (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)a1 * *(_DWORD *)(a1 + 20))),
            0,
            (unsigned int)(*(_DWORD *)(a1 + 20) * (a2 - *(_DWORD *)a1)));
          *(_DWORD *)a1 = a2 + 1;
          goto LABEL_7;
        }
        v10 = *(_DWORD *)(a1 + 24) + v8;
        if ( v7 <= v10 )
          v7 = v10;
        if ( (int)v7 > 0 && v7 < 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) && (unsigned int)sub_18004CB2C(a1, v7) )
        {
          v11 = *(_DWORD *)(a1 + 24);
          v12 = v7 >> 2;
          if ( v11 <= v12 )
            v11 = v12;
          *(_DWORD *)(a1 + 24) = v11;
          goto LABEL_6;
        }
      }
    }
  }
  return 0LL;
}
