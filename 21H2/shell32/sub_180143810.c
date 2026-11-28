/*
 * XREFs of sub_180143810 @ 0x180143810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_180143810(_QWORD *a1, char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)a1[3];
  if ( v4 )
    sub_180113720(v4);
  if ( a2 )
    sub_180120238(a1, 0x20uLL);
}
