/*
 * XREFs of ?OnRemove@OverflowLayout@DirectUI@@UAEXPAVElement@2@PAPAV32@I@Z @ 0x698E8C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::OverflowLayout::OnRemove(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  unsigned int v4; // eax
  struct DirectUI::Element *v5; // ebx
  struct DirectUI::Element *v6; // edi
  struct DirectUI::Element *v7; // [esp+4h] [ebp-4h]

  v4 = 0;
  if ( a4 )
  {
    v7 = (struct DirectUI::Element *)*((_DWORD *)this + 5);
    v5 = (struct DirectUI::Element *)*((_DWORD *)this + 4);
    do
    {
      v6 = a3[v4];
      if ( v6 == v7 )
      {
        v7 = 0;
        *((_DWORD *)this + 5) = 0;
        v6 = a3[v4];
      }
      if ( v6 == v5 )
      {
        v5 = 0;
        *((_DWORD *)this + 4) = 0;
      }
      ++v4;
    }
    while ( v4 < a4 );
  }
  DirectUI::Layout::OnRemove(this, a2, a3, a4);
}
