/*
 * XREFs of sub_18027B3BC @ 0x18027B3BC
 * Callers:
 *     sub_1800C7AFC @ 0x1800C7AFC (sub_1800C7AFC.c)
 *     sub_180279120 @ 0x180279120 (sub_180279120.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_180278AAC @ 0x180278AAC (sub_180278AAC.c)
 */

__int64 __fastcall sub_18027B3BC(__int64 a1, void *a2, int a3, char a4, char a5, unsigned __int16 a6, void *Src)
{
  int v12; // edi
  DWORD v13; // eax
  SIZE_T v14; // rdx
  HLOCAL v15; // rax
  bool v16; // zf
  unsigned int v17; // eax

  if ( !a2 )
    return 2147942487LL;
  v12 = sub_180278AAC(a2, (_QWORD *)(a1 + 8));
  if ( v12 >= 0 )
  {
    if ( Src )
    {
      v13 = GetLengthSid(a2) + 8;
      if ( a6 > v13 )
      {
        v14 = a6 - v13;
        *(_DWORD *)(a1 + 24) = v14;
        v15 = LocalAlloc(0x40u, v14);
        *(_QWORD *)(a1 + 16) = v15;
        if ( v15 )
          memcpy(v15, Src, *(unsigned int *)(a1 + 24));
        else
          v12 = -2147024882;
      }
    }
    if ( v12 >= 0 )
    {
      *(_BYTE *)a1 = a5;
      *(_DWORD *)(a1 + 4) = a3;
      *(_BYTE *)(a1 + 1) = a4;
      *(_WORD *)(a1 + 2) = a6;
      RtlMapGenericMask((PACCESS_MASK)(a1 + 4), (PGENERIC_MAPPING)&GenericMapping);
      v16 = *(_BYTE *)a1 == 0;
      v17 = 0x80000000;
      *(_DWORD *)(a1 + 28) = 0x80000000;
      if ( v16 || *(_BYTE *)a1 == 9 )
      {
        v17 = -2147483647;
        *(_DWORD *)(a1 + 28) = -2147483647;
      }
      if ( (*(_BYTE *)(a1 + 1) & 0x10) != 0 )
        *(_DWORD *)(a1 + 28) = v17 | 0x20;
    }
  }
  return (unsigned int)v12;
}
