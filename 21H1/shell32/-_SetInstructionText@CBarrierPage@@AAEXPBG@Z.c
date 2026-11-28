/*
 * XREFs of ?_SetInstructionText@CBarrierPage@@AAEXPBG@Z @ 0x69BFB7B2
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UAGJXZ @ 0x69BFAE20 (-LayoutInitialized@CBarrierPage@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z @ 0x69BFB75D (-_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z.c)
 */

void __thiscall CBarrierPage::_SetInstructionText(CBarrierPage *this, unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // ebx
  int v5; // eax
  CBarrierPage *v6; // ecx

  v3 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = (*(int (__thiscall **)(CBarrierPage *))(*(_DWORD *)this + 180))(this);
    CBarrierPage::_SetElementText(v6, Descendent, v5, a2);
  }
}
