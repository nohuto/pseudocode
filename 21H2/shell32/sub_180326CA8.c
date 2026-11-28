/*
 * XREFs of sub_180326CA8 @ 0x180326CA8
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 *     sub_18032EDE8 @ 0x18032EDE8 (sub_18032EDE8.c)
 *     sub_180339FD4 @ 0x180339FD4 (sub_180339FD4.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 * Callees:
 *     sub_1803334AC @ 0x1803334AC (sub_1803334AC.c)
 */

__int64 __fastcall sub_180326CA8(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  int v11; // edx

  v11 = sub_1803334AC(a1, 4LL);
  if ( v11 >= 0 )
  {
    if ( a2 )
      *a2 = *(_QWORD *)(a1 + 8);
    if ( a3 )
      *a3 = *(_QWORD *)(a1 + 16);
    if ( a4 )
      *a4 = *(_QWORD *)(a1 + 48);
    if ( a5 )
      *a5 = *(_QWORD *)(a1 + 24);
    if ( a6 )
      *a6 = *(_QWORD *)(a1 + 40);
    if ( a7 )
      *a7 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 80) &= ~4u;
  }
  return (unsigned int)v11;
}
