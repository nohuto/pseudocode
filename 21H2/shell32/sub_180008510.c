/*
 * XREFs of sub_180008510 @ 0x180008510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008568 @ 0x180008568 (sub_180008568.c)
 *     sub_1800085C4 @ 0x1800085C4 (sub_1800085C4.c)
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_180008510(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // rbx

  v4 = sub_180008620();
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(v3 + 112);
    if ( !v5 )
      v5 = *(_QWORD *)(v3 + 104);
    *a2 = sub_1800085C4(v5);
    a2[1] = sub_180008568(v5);
  }
  return (unsigned int)v4;
}
