/*
 * XREFs of sub_1800C75B4 @ 0x1800C75B4
 * Callers:
 *     sub_1800C764C @ 0x1800C764C (sub_1800C764C.c)
 *     sub_18027ACC0 @ 0x18027ACC0 (sub_18027ACC0.c)
 * Callees:
 *     sub_1800C7810 @ 0x1800C7810 (sub_1800C7810.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180278A80 @ 0x180278A80 (sub_180278A80.c)
 */

__int64 __fastcall sub_1800C75B4(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  v5 = sub_180114470(32LL, &unk_180704D38);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_DWORD *)(v5 + 28) = 0;
    *(_DWORD *)(v5 + 24) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_1800C7810(v6, a1);
    if ( v4 < 0 )
      sub_180278A80(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
