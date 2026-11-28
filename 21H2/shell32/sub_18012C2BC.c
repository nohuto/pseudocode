/*
 * XREFs of sub_18012C2BC @ 0x18012C2BC
 * Callers:
 *     sub_18012B668 @ 0x18012B668 (sub_18012B668.c)
 *     sub_18012B8D0 @ 0x18012B8D0 (sub_18012B8D0.c)
 *     sub_18012BA64 @ 0x18012BA64 (sub_18012BA64.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18012C2BC(char *a1, char *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rax

  v2 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  v3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return sub_18012BB3C(a1, v3, a2, v2);
}
