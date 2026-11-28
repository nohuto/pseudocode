/*
 * XREFs of sub_1800580CC @ 0x1800580CC
 * Callers:
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18029B53C @ 0x18029B53C (sub_18029B53C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800580CC(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    *(_QWORD *)(a1 + 48) = a3;
    return 0LL;
  }
  else
  {
    v6 = sub_180114470(24LL, &unk_180704D38);
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *(_OWORD *)(v6 + 8) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      *(_DWORD *)(v6 + 8) = a2;
      *(_QWORD *)(v6 + 16) = a3;
      *(_QWORD *)v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = v6;
    }
    return v6 == 0 ? 0x80004005 : 0;
  }
}
