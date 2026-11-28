/*
 * XREFs of ?OnLayoutPosChanged@OverflowLayout@DirectUI@@UAEXPAVElement@2@0HH@Z @ 0x698F67E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::OverflowLayout::OnLayoutPosChanged(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        int a5)
{
  if ( a3 == *((struct DirectUI::Element **)this + 5) )
    *((_DWORD *)this + 5) = 0;
  if ( a5 == 4 )
    *((_DWORD *)this + 5) = a3;
  DirectUI::Layout::OnLayoutPosChanged(this, a2, a3, a4, a5);
}
