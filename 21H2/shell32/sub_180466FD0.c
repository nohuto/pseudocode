/*
 * XREFs of sub_180466FD0 @ 0x180466FD0
 * Callers:
 *     sub_180464D60 @ 0x180464D60 (sub_180464D60.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180466FD0(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi
  LPVOID *v4; // rcx

  v1 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v1 )
  {
    *(_QWORD *)lpMem = off_1805CD848;
    v4 = (LPVOID *)*((_QWORD *)lpMem + 2);
    if ( v4 )
    {
      sub_1800C5110(v4);
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_18011498C(lpMem);
  }
  return v3;
}
