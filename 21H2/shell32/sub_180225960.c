/*
 * XREFs of sub_180225960 @ 0x180225960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802263B8 @ 0x1802263B8 (sub_1802263B8.c)
 *     sub_180226D54 @ 0x180226D54 (sub_180226D54.c)
 */

__int64 __fastcall sub_180225960(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    v5 = a1 - 8;
    if ( !a4 )
      goto LABEL_7;
    if ( (int)sub_180226D54(a1 - 8) != *(_QWORD *)(a4 + 40) )
    {
      if ( a4 )
      {
        v6 = *(_QWORD *)(a4 + 40);
LABEL_8:
        sub_1802263B8(v5, (unsigned int)v6);
        return 0LL;
      }
LABEL_7:
      LODWORD(v6) = -1;
      goto LABEL_8;
    }
  }
  return 0LL;
}
