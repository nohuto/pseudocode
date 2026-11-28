/*
 * XREFs of sub_18010D060 @ 0x18010D060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18010D060(
        DirectUI::Layout *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  struct DirectUI::Element *v5; // rbx
  struct DirectUI::Element **v6; // rax
  struct DirectUI::Element *v7; // r10
  __int64 v8; // r11
  struct DirectUI::Element *v9; // rdx

  if ( a4 )
  {
    v5 = (struct DirectUI::Element *)*((_QWORD *)a1 + 5);
    v6 = a3;
    v7 = (struct DirectUI::Element *)*((_QWORD *)a1 + 4);
    v8 = a4;
    do
    {
      v9 = *v6;
      if ( *v6 == v5 )
      {
        v5 = 0LL;
        *((_QWORD *)a1 + 5) = 0LL;
        v9 = *v6;
      }
      if ( v9 == v7 )
      {
        v7 = 0LL;
        *((_QWORD *)a1 + 4) = 0LL;
      }
      ++v6;
      --v8;
    }
    while ( v8 );
  }
  DirectUI::Layout::OnRemove(a1, a2, a3, a4);
}
