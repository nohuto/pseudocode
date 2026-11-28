/*
 * XREFs of sub_180070CDC @ 0x180070CDC
 * Callers:
 *     sub_180023CB0 @ 0x180023CB0 (sub_180023CB0.c)
 *     sub_18006DA90 @ 0x18006DA90 (sub_18006DA90.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180070CDC(DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)sub_180070F80(48LL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *(_QWORD *)v4 = &off_1805BBBF8;
    DirectUI::Layout::Initialize(v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
