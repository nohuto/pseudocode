/*
 * XREFs of sub_18033FD44 @ 0x18033FD44
 * Callers:
 *     sub_18033F5CC @ 0x18033F5CC (sub_18033F5CC.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18033FD44(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v7; // edi

  v7 = sub_180092E30((_WORD *)(a1 + 80), 260LL, a4);
  if ( v7 >= 0 )
  {
    sub_1800593E8((_QWORD *)(a1 + 608), a2);
    *(_DWORD *)(a1 + 600) = a3;
  }
  return (unsigned int)v7;
}
