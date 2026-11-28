/*
 * XREFs of ?s_CreateUnmappedEntity@CXmlEntity@@SGJPAUIXmlReader@@W4XmlNodeType@@PAPAV1@@Z @ 0x69C5153D
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z @ 0x69C50779 (-_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CXmlElement@@QAE@XZ @ 0x69C4BD05 (--0CXmlElement@@QAE@XZ.c)
 */

int __userpurge CXmlEntity::s_CreateUnmappedEntity@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IXmlReader *a3,
        enum XmlNodeType a4,
        struct CXmlEntity **a5)
{
  struct IXmlReaderVtbl *v5; // ebx
  int v6; // edi
  struct IXmlReaderVtbl *v7; // eax
  struct IXmlReaderVtbl *v8; // edi
  struct IXmlReaderVtbl *v9; // eax
  struct IXmlReaderVtbl *v10; // eax
  CXmlElement *v11; // eax

  v5 = 0;
  v6 = -2147418113;
  if ( a1 != 1 )
  {
    if ( a1 == 2 )
    {
      v10 = (struct IXmlReaderVtbl *)operator new(0x10u);
      v8 = v10;
      if ( !v10 )
        goto LABEL_12;
      v10->QueryInterface = (HRESULT (__stdcall *)(IXmlReader *, const IID *const, void **))&CUnmappedXmlAttrib::`vftable';
      v10->AddRef = 0;
    }
    else
    {
      if ( a1 <= 2 )
        goto LABEL_23;
      if ( a1 <= 4 )
        goto LABEL_7;
      if ( a1 != 7 )
      {
        if ( a1 != 8 )
          goto LABEL_23;
LABEL_7:
        v7 = (struct IXmlReaderVtbl *)operator new(0xCu);
        v8 = v7;
        if ( v7 )
        {
          v7->QueryInterface = (HRESULT (__stdcall *)(IXmlReader *, const IID *const, void **))&CUnmappedXmlString::`vftable';
          v7->Release = 0;
LABEL_13:
          v5 = v8;
          v6 = v8 != 0 ? 0 : -2147024882;
          goto LABEL_21;
        }
LABEL_12:
        v8 = 0;
        goto LABEL_13;
      }
      v9 = (struct IXmlReaderVtbl *)operator new(0x10u);
      v8 = v9;
      if ( !v9 )
        goto LABEL_12;
      v9->QueryInterface = (HRESULT (__stdcall *)(IXmlReader *, const IID *const, void **))&CUnmappedXmlNameText::`vftable';
    }
    v8->Release = 0;
    v8->SetInput = 0;
    goto LABEL_13;
  }
  v11 = (CXmlElement *)operator new(0x1Cu);
  v5 = (struct IXmlReaderVtbl *)v11;
  if ( v11 )
  {
    CXmlElement::CXmlElement(v11);
    v5->QueryInterface = (HRESULT (__stdcall *)(IXmlReader *, const IID *const, void **))&CUnmappedXmlElement::`vftable';
    v5->GetProperty = 0;
    v5->SetProperty = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
LABEL_21:
    if ( v6 < 0 )
      goto LABEL_23;
  }
  v6 = (*((int (__thiscall **)(struct IXmlReaderVtbl *, int, int))v5->QueryInterface + 2))(v5, a2, a1);
  if ( v6 >= 0 )
  {
    a3->lpVtbl = v5;
    return v6;
  }
LABEL_23:
  a3->lpVtbl = 0;
  if ( v5 )
    (*(void (__thiscall **)(struct IXmlReaderVtbl *, int))v5->QueryInterface)(v5, 1);
  return v6;
}
