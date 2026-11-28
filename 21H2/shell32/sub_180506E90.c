/*
 * XREFs of sub_180506E90 @ 0x180506E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180507270 @ 0x180507270 (sub_180507270.c)
 *     sub_1805072A8 @ 0x1805072A8 (sub_1805072A8.c)
 */

__int64 __fastcall sub_180506E90(__int64 a1, unsigned __int8 a2, __int64 a3, int a4)
{
  int v5; // eax
  int v6; // edi
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)(a1 - 24));
  v10 = *(_QWORD *)(a1 + 92);
  v9 = *(_QWORD *)(a1 + 84);
  v8 = *(_DWORD *)(a1 + 76);
  v5 = *(_DWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 72) = 1;
  v6 = sub_1805072A8(a1 + 8, *(_QWORD *)(a1 - 48), a3, a2, (unsigned __int8)a3, v5, v8, v9, v10, a4);
  if ( v6 < 0 )
  {
    *(_BYTE *)(a1 + 72) = 0;
    sub_180507270(a1 - 56);
  }
  return (unsigned int)v6;
}
