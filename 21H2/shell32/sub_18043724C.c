/*
 * XREFs of sub_18043724C @ 0x18043724C
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 */

__int64 __fastcall sub_18043724C(__int64 a1, unsigned int **a2, DirectUI::Element *a3)
{
  int i; // ebx
  unsigned int *v6; // rcx
  __int64 result; // rax
  DirectUI::Element **v8; // rdi
  __int64 v9; // rcx

  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    result = *a2 ? *v6 : 0LL;
    if ( i >= (int)result )
      break;
    v8 = (DirectUI::Element **)sub_180040E20((__int64)v6, i);
    if ( (int)DirectUI::Element::Add(a3, *v8) < 0 )
    {
      DirectUI::Element::Destroy(*v8, 1);
    }
    else if ( (qword_180705B40 & 1) != 0 )
    {
      sub_180051D3C(v9, (__int64)&unk_18064AA90, (__int64)(v8 + 1));
    }
  }
  return result;
}
