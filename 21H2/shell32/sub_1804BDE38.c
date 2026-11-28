/*
 * XREFs of sub_1804BDE38 @ 0x1804BDE38
 * Callers:
 *     sub_1804BE7A4 @ 0x1804BE7A4 (sub_1804BE7A4.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 */

__int64 __fastcall sub_1804BDE38(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // r8
  _QWORD *v6; // r8

  sub_180041C94(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  v6 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v6;
    *v6 = 0LL;
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)a1 = &off_1805EFD68;
  return a1;
}
