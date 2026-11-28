/*
 * XREFs of sub_1804C72A0 @ 0x1804C72A0
 * Callers:
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804C72A0(int *a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // eax

  memset(a2, 0, 0x250uLL);
  v4 = *a1;
  if ( (*a1 & 4) != 0 )
  {
    *a2 = a1[9];
    v4 = *a1;
  }
  if ( (v4 & 8) != 0 )
  {
    *(_QWORD *)(a2 + 1) = *((_QWORD *)a1 + 5);
    v4 = *a1;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 3) = *((_QWORD *)a1 + 6);
    v4 = *a1;
  }
  if ( (v4 & 0x20) != 0 )
  {
    *(_QWORD *)(a2 + 5) = *((_QWORD *)a1 + 7);
    v4 = *a1;
  }
  if ( (v4 & 0x40) != 0 )
  {
    a2[7] = a1[16];
    v5 = a1[17];
  }
  else
  {
    v5 = -1;
    a2[7] = -1;
  }
  a2[8] = v5;
  return sub_180092E30((_WORD *)a2 + 22, 260LL, (__int64)(a1 + 18));
}
