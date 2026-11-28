/*
 * XREFs of sub_180067120 @ 0x180067120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 */

__int64 __fastcall sub_180067120(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  bool v5; // zf

  *a2 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
  v4 = sub_1800769C8(*(_QWORD *)(a1 + 1304));
  v5 = *a2 == 2;
  a2[1] = v4;
  if ( v5 && (unsigned int)SHCORE_192(20LL) )
    *a2 = 1;
  return 0LL;
}
