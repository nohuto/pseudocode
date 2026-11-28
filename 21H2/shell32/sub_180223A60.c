/*
 * XREFs of sub_180223A60 @ 0x180223A60
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 *     sub_180224218 @ 0x180224218 (sub_180224218.c)
 */

int __fastcall sub_180223A60(__int64 a1, HMENU a2)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d
  int result; // eax

  v4 = (UINT *)&unk_180650560;
  v5 = 3LL;
  v6 = sub_180224218(a1) == 0;
  do
  {
    EnableMenuItem(a2, *v4++, v6);
    --v5;
  }
  while ( v5 );
  if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x40) != 0 )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
  result = sub_1800CF814(a1);
  if ( result )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    return EnableMenuItem(a2, 0x7022u, 1u);
  }
  return result;
}
