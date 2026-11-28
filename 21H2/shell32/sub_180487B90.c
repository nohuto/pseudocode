/*
 * XREFs of sub_180487B90 @ 0x180487B90
 * Callers:
 *     sub_180486910 @ 0x180486910 (sub_180486910.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180487B90(DirectUI::Element *a1)
{
  struct DirectUI::Element *result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // ax

  result = (struct DirectUI::Element *)*((_QWORD *)a1 + 31);
  if ( !result )
  {
    v3 = *((_QWORD *)a1 + 32);
    if ( v3 )
    {
      v4 = StrToID(v3);
      result = DirectUI::Element::FindDescendent(a1, v4);
      *((_QWORD *)a1 + 31) = result;
    }
  }
  return result;
}
