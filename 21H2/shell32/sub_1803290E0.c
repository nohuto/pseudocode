/*
 * XREFs of sub_1803290E0 @ 0x1803290E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 */

ULONG __fastcall sub_1803290E0(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (qword_180705B40 & 1) != 0 )
    return sub_180113314(a1, &stru_180649F40, *(unsigned int *)(a1 + 524), a2);
  return result;
}
