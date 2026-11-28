/*
 * XREFs of ?_SetDialogElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFCFE6
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge _SetDialogElement@<eax>(
        int a1@<edx>,
        DirectUI::Element *Descendent@<ecx>,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v6; // edi
  unsigned __int16 v7; // ax

  v6 = -2147023728;
  if ( a1 )
  {
    v7 = StrToID(a1);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v7);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)a3);
    DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)a3);
    return 0;
  }
  return v6;
}
