/*
 * XREFs of ?_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z @ 0x69C50779
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z @ 0x69C4C353 (-AddChild@CXmlElement@@QAEJPAVCXmlEntity@@@Z.c)
 *     ?s_CreateUnmappedEntity@CXmlEntity@@SGJPAUIXmlReader@@W4XmlNodeType@@PAPAV1@@Z @ 0x69C5153D (-s_CreateUnmappedEntity@CXmlEntity@@SGJPAUIXmlReader@@W4XmlNodeType@@PAPAV1@@Z.c)
 */

int __thiscall XmlToPropsEngine::_StoreUnmappedEntity(XmlToPropsEngine *this, enum XmlNodeType a2)
{
  int v3; // edi
  struct IXmlReaderVtbl *lpVtbl; // ebx
  enum XmlNodeType v6; // [esp+0h] [ebp-Ch]
  struct CXmlEntity **v7; // [esp+4h] [ebp-8h]
  IXmlReader v8; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(*(_DWORD *)this + 8) )
  {
    v3 = CXmlEntity::s_CreateUnmappedEntity(&v8, v6, v7);
    if ( v3 >= 0 )
    {
      lpVtbl = v8.lpVtbl;
      v3 = CXmlElement::AddChild(*(HDPA **)(*(_DWORD *)this + 8), (struct CXmlEntity *)v8.lpVtbl);
      if ( v3 < 0 )
      {
        if ( lpVtbl )
          (*(void (__thiscall **)(struct IXmlReaderVtbl *, int))lpVtbl->QueryInterface)(lpVtbl, 1);
      }
    }
  }
  return v3;
}
