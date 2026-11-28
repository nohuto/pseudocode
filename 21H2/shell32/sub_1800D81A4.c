/*
 * XREFs of sub_1800D81A4 @ 0x1800D81A4
 * Callers:
 *     sub_1800D83D0 @ 0x1800D83D0 (sub_1800D83D0.c)
 *     sub_18044CC1C @ 0x18044CC1C (sub_18044CC1C.c)
 * Callees:
 *     sub_1800D813C @ 0x1800D813C (sub_1800D813C.c)
 *     sub_1800D82A0 @ 0x1800D82A0 (sub_1800D82A0.c)
 *     sub_1800D82D0 @ 0x1800D82D0 (sub_1800D82D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800D81A4(const ITEMIDLIST *a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(120LL, &unk_180704D38);
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_QWORD *)(v9 + 56) = 0LL;
    *(_QWORD *)(v9 + 64) = 0LL;
    *(_DWORD *)(v9 + 72) = 0;
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)v9 = &off_1805C1938;
    *(_QWORD *)(v9 + 8) = off_1805C1908;
    *(_DWORD *)(v9 + 16) = 1;
    *(_OWORD *)(v9 + 88) = 0LL;
    *(_DWORD *)(v9 + 104) = 0;
    *(_QWORD *)(v9 + 112) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_1800D813C(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = sub_1800D82D0(v10, a3, a4);
    sub_1800D82A0(v10);
  }
  return (unsigned int)v8;
}
