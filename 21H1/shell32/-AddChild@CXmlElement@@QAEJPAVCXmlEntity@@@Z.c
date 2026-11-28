/*
 * XREFs of ?AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z @ 0x69C4C353
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4 (-AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z @ 0x69C50779 (-_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CXmlElement::AddChild(HDPA *this, struct CXmlEntity *p)
{
  int v3; // ecx
  HDPA v4; // eax
  HDPA v6; // eax

  if ( (*(int (__thiscall **)(struct CXmlEntity *))(*(_DWORD *)p + 4))(p) == 3 )
  {
    if ( this[2] )
      return CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 2, p, v3);
    v4 = DPA_Create(8);
    this[2] = v4;
    if ( v4 )
      return CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 2, p, v3);
    return -2147024882;
  }
  if ( !this[3] )
  {
    v6 = DPA_Create(8);
    this[3] = v6;
    if ( !v6 )
      return -2147024882;
  }
  return CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 3, p, v3);
}
