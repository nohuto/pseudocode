/*
 * XREFs of sub_180500A14 @ 0x180500A14
 * Callers:
 *     sub_180501C00 @ 0x180501C00 (sub_180501C00.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

char __fastcall sub_180500A14(__int64 a1, char a2)
{
  char v2; // bl
  int i; // edi
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rax

  v2 = *(_BYTE *)(a1 + 304);
  if ( !a2 )
  {
    for ( i = 0; v2; ++i )
    {
      v5 = *(int **)a1;
      v6 = *(_QWORD *)a1 ? *v5 : 0;
      if ( i >= v6 )
        break;
      v7 = sub_180049680(v5, i);
      if ( *(_QWORD *)(v7 + 1480) && *(_WORD *)(v7 + 40) )
        v2 = *(_BYTE *)(v7 + 584) != 0 ? v2 : 0;
    }
  }
  return v2;
}
