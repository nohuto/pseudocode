/*
 * XREFs of sub_1802A0EB0 @ 0x1802A0EB0
 * Callers:
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_1802A0618 @ 0x1802A0618 (sub_1802A0618.c)
 * Callees:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_1802A0364 @ 0x1802A0364 (sub_1802A0364.c)
 *     sub_1802A1D64 @ 0x1802A1D64 (sub_1802A1D64.c)
 */

int __fastcall sub_1802A0EB0(__int64 a1)
{
  unsigned __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 192) - 1LL;
  if ( v2 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *(_DWORD *)(a1 + 176) >= 3u )
    {
      sub_1802A1D64();
      *(_DWORD *)(a1 + 72) = 1;
      LODWORD(v2) = sub_1802A24DC(a1);
    }
    else
    {
      sub_180044BA0(a1 + 8, 5);
      LODWORD(v2) = sub_1802A0364((int *)(a1 + 168));
      ++*(_DWORD *)(a1 + 176);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 176) = 0;
  }
  return v2;
}
