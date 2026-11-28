/*
 * XREFs of sub_180025B10 @ 0x180025B10
 * Callers:
 *     sub_1800242EC @ 0x1800242EC (sub_1800242EC.c)
 *     sub_18042EB58 @ 0x18042EB58 (sub_18042EB58.c)
 *     sub_1804309F0 @ 0x1804309F0 (sub_1804309F0.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 * Callees:
 *     sub_18043AC98 @ 0x18043AC98 (sub_18043AC98.c)
 *     sub_18043BAD4 @ 0x18043BAD4 (sub_18043BAD4.c)
 */

__int64 __fastcall sub_180025B10(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  IUnknown_Set((IUnknown **)(a1 + 200), a2);
  v4 = *(_QWORD *)(a1 + 256);
  if ( v4 )
  {
    sub_18043AC98(v4, a2);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 248);
    if ( v5 )
      sub_18043BAD4(v5, a2);
  }
  return 0LL;
}
