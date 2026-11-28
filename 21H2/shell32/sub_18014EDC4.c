/*
 * XREFs of sub_18014EDC4 @ 0x18014EDC4
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18014EDC4(char *a1, __int64 a2, unsigned __int64 a3, char *a4)
{
  unsigned __int64 v4; // rdx
  char *v5; // rax
  unsigned __int64 v6; // r9

  v4 = *((_QWORD *)a1 + 2);
  v5 = a4;
  v6 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  if ( v4 >= a3 )
    v4 = a3;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return sub_18012BB3C(a1, v4, v5, v6);
}
