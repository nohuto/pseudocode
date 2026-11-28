/*
 * XREFs of sub_180110B50 @ 0x180110B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803DE278 @ 0x1803DE278 (sub_1803DE278.c)
 */

void __fastcall sub_180110B50(DirectUI::Element *a1)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)a1 + 35);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 264) = 0LL;
    sub_1803DE278();
  }
  DirectUI::Element::OnDestroy(a1);
}
