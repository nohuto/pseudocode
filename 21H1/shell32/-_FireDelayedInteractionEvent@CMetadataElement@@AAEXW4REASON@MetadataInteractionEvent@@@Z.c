/*
 * XREFs of ?_FireDelayedInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@@Z @ 0x69BEA2DA
 * Callers:
 *     ?OnKeyFocusMoved@CMetadataElement@@UAEXPAVElement@DirectUI@@0@Z @ 0x69BEA170 (-OnKeyFocusMoved@CMetadataElement@@UAEXPAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMetadataElement::_FireDelayedInteractionEvent(DirectUI::Element *this, int a2)
{
  HANDLE ProcessHeap; // eax
  struct DirectUI::Event *v4; // eax
  int v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-8h]

  if ( !*((_BYTE *)this + 181) )
  {
    LODWORD(v6) = 28;
    ProcessHeap = GetProcessHeap();
    v4 = (struct DirectUI::Event *)HeapAlloc(ProcessHeap, 8u, v6);
    if ( v4 )
    {
      *((_DWORD *)v4 + 1) = 0;
      *(_DWORD *)v4 = this;
      v5 = CMetadataElement::DelayedMetadataInteraction;
      *((_DWORD *)v4 + 6) = 0;
      *((_DWORD *)v4 + 1) = v5;
      *((_DWORD *)v4 + 5) = 3;
      DirectUI::Element::_PostEvent(this, v4, 33784);
    }
  }
}
