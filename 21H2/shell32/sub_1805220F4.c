/*
 * XREFs of sub_1805220F4 @ 0x1805220F4
 * Callers:
 *     sub_1805222B8 @ 0x1805222B8 (sub_1805222B8.c)
 * Callees:
 *     sub_1800C614C @ 0x1800C614C (sub_1800C614C.c)
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180514CD8 @ 0x180514CD8 (sub_180514CD8.c)
 */

char __fastcall sub_1805220F4(volatile signed __int32 **a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char result; // al

  v4 = sub_180114470(0x100uLL);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    v4[2] = 0;
    *((_BYTE *)v4 + 12) = 0;
    v4[2] = *(_DWORD *)a2;
    *((_BYTE *)v4 + 12) = *(_BYTE *)(a2 + 4);
    *((_OWORD *)v4 + 1) = *(_OWORD *)(a2 + 8);
    *((_OWORD *)v4 + 2) = *(_OWORD *)(a2 + 24);
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 4) = 0;
    *((_OWORD *)v4 + 3) = 0LL;
    *((_OWORD *)v4 + 4) = 0LL;
    sub_1800C614C((__int64)(v4 + 12), a2 + 40);
    v5[20] = *(_DWORD *)(a2 + 72);
    v5[21] = *(_DWORD *)(a2 + 76);
    sub_1800C61CC((__int64)(v5 + 22), a2 + 80);
    *((_QWORD *)v5 + 31) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_180514CD8(a1);
  result = 1;
  *a1 = v5;
  return result;
}
