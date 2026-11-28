/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AAEJXZ @ 0x698BCC38
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AAEJXZ @ 0x698BCC09 (-_SwitchToResting@CMetadataElement@@AAEJXZ.c)
 * Callees:
 *     ?InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x698BCCBB (-InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDes.c)
 *     ?Create@CDisplayElement@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698BE9D8 (-Create@CDisplayElement@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 */

int __thiscall CMetadataElement::_AddRestingControl(CMetadataElement *this)
{
  DirectUI::Element **v2; // edi
  int v3; // ebx
  int v4; // eax
  unsigned int *v6; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element **v7; // [esp+4h] [ebp-8h]

  v2 = (DirectUI::Element **)((char *)this + 172);
  v3 = CDisplayElement::Create((CMetadataElement *)((char *)this + 172), v6, v7);
  if ( v3 >= 0 )
  {
    v4 = *((_BYTE *)this + 180) != 0;
    if ( *((_BYTE *)this + 182) )
      v4 |= 2u;
    v3 = CDisplayElement::InitializeTargetInfo(
           *v2,
           *((_DWORD *)this + 33),
           *((_DWORD *)this + 34),
           *((_DWORD *)this + 35),
           v4);
    if ( v3 < 0 || (DirectUI::Element::SetLayoutPos(*v2, 4), v3 = DirectUI::Element::Add(this, *v2), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v2, 1);
      *v2 = 0;
    }
  }
  return v3;
}
