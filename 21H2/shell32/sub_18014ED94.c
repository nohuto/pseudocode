/*
 * XREFs of sub_18014ED94 @ 0x18014ED94
 * Callers:
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18014ED94(char *a1, char *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return sub_18012BB3C(a1, v3, a2, v2);
}
