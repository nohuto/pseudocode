/*
 * XREFs of _AssocCreateElement@12 @ 0x699296C0
 * Callers:
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     _AssocElemCreateForKey2@20 @ 0x69A727D6 (_AssocElemCreateForKey2@20.c)
 *     _AssocElemCreateForKey@16 @ 0x69A72950 (_AssocElemCreateForKey@16.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     _CreateStoreIcon@12 @ 0x69BA577E (_CreateStoreIcon@12.c)
 *     ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092 (-_ExportDefaultAssociations@@YGJAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpl.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x6992AD4D (--0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??0CAssocShellElement@@QAE@XZ @ 0x6992ADBA (--0CAssocShellElement@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CAssocApplicationElement@@QAE@XZ @ 0x69A6D812 (--0CAssocApplicationElement@@QAE@XZ.c)
 *     ??0CAssocSyncRootShellElement@@QAE@XZ @ 0x69A6D84A (--0CAssocSyncRootShellElement@@QAE@XZ.c)
 */

int __stdcall AssocCreateElement(int a1, unsigned int a2, _DWORD *a3)
{
  CAssocShellElement *v3; // ebx
  CAssocShellElement *v4; // eax
  CAssocShellElement *v5; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  CAssocShellElement *v11; // eax
  CAssocShellElement *v12; // edi
  CAssocShellElement *v13; // eax
  CAssocShellElement *v14; // ecx
  int v15; // ecx
  CAssocApplicationElement *v16; // eax
  CAssocShellElement *v17; // eax
  CAssocShellElement *v18; // eax
  CAssocShellElement *v19; // eax
  CAssocShellElement *v20; // eax
  CAssocShellElement *v21; // esi
  CAssocShellElement *v22; // eax
  CAssocShellElement *v23; // ecx
  CAssocShellElement *v24; // ecx
  void *v25; // eax
  CAssocSyncRootShellElement *v26; // eax
  int v27; // edi
  size_t v29; // [esp-4h] [ebp-10h]
  size_t v30; // [esp-4h] [ebp-10h]
  const struct _GUID *v31; // [esp+0h] [ebp-Ch]
  const struct _GUID *v32; // [esp+0h] [ebp-Ch]
  const struct _GUID *v33; // [esp+0h] [ebp-Ch]
  const struct _GUID *v34; // [esp+0h] [ebp-Ch]
  const struct _GUID *v35; // [esp+0h] [ebp-Ch]
  const struct _GUID *v36; // [esp+0h] [ebp-Ch]
  const struct _GUID *v37; // [esp+0h] [ebp-Ch]
  const struct _GUID *v38; // [esp+0h] [ebp-Ch]
  const struct _GUID *v39; // [esp+0h] [ebp-Ch]
  const struct _GUID *v40; // [esp+0h] [ebp-Ch]
  const struct _GUID *v41; // [esp+0h] [ebp-Ch]
  const struct _GUID *v42; // [esp+0h] [ebp-Ch]
  const struct _GUID *v43; // [esp+0h] [ebp-Ch]
  const struct _GUID *v44; // [esp+0h] [ebp-Ch]
  const struct _GUID *v45; // [esp+4h] [ebp-8h]
  const struct _GUID *v46; // [esp+4h] [ebp-8h]
  const struct _GUID *v47; // [esp+4h] [ebp-8h]
  const struct _GUID *v48; // [esp+4h] [ebp-8h]
  const struct _GUID *v49; // [esp+4h] [ebp-8h]
  const struct _GUID *v50; // [esp+4h] [ebp-8h]
  const struct _GUID *v51; // [esp+4h] [ebp-8h]
  const struct _GUID *v52; // [esp+4h] [ebp-8h]
  const struct _GUID *v53; // [esp+4h] [ebp-8h]
  const struct _GUID *v54; // [esp+4h] [ebp-8h]
  const struct _GUID *v55; // [esp+4h] [ebp-8h]
  const struct _GUID *v56; // [esp+4h] [ebp-8h]
  const struct _GUID *v57; // [esp+4h] [ebp-8h]
  const struct _GUID *v58; // [esp+4h] [ebp-8h]
  const struct _GUID *v59; // [esp+4h] [ebp-8h]
  const struct _GUID *v60; // [esp+4h] [ebp-8h]
  const struct _GUID *v61; // [esp+4h] [ebp-8h]
  const struct _GUID *v62; // [esp+4h] [ebp-8h]
  const struct _GUID *v63; // [esp+4h] [ebp-8h]

  v3 = 0;
  *a3 = 0;
  if ( IsEqualGUID(v31, v45) )
  {
    v4 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v5 = CAssocShellElement::CAssocShellElement(v4);
LABEL_62:
      v3 = v5;
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  if ( IsEqualGUID(v32, v46) )
  {
    v6 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v6, 0);
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( !IsEqualGUID(v33, v47) )
  {
    if ( IsEqualGUID(v34, v48) )
    {
      v8 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v8, 3);
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( IsEqualGUID(v35, v49) )
    {
      v9 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v9, 4);
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( IsEqualGUID(v36, v50) )
    {
      v10 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v10, 5);
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( IsEqualGUID(v37, v51) )
    {
      v11 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( !v11 )
        goto LABEL_63;
      LODWORD(v29) = 164;
      memset(v11, 0, v29);
      CAssocShellElement::CAssocShellElement(v12);
      *(_DWORD *)v12 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v12 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v12 + 4) = &CAssocClsidElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v12 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
LABEL_23:
      v3 = v12;
      goto LABEL_63;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v29), v52) )
    {
      v13 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v13;
      if ( !v13 )
        goto LABEL_63;
      LODWORD(v29) = 164;
      memset(v13, 0, v29);
      CAssocShellElement::CAssocShellElement(v12);
      *(_DWORD *)v12 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v12 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v12 + 4) = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v12 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_23;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v29), v53) )
    {
      v14 = (CAssocShellElement *)operator new(0xA8u, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v14 )
        goto LABEL_63;
      CAssocShellElement::CAssocShellElement(v14);
      *(_DWORD *)v15 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
      *(_DWORD *)(v15 + 4) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
      *(_DWORD *)(v15 + 16) = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
      *(_DWORD *)(v15 + 20) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *(_BYTE *)(v15 + 164) = 0;
      goto LABEL_30;
    }
    if ( IsEqualGUID(v38, v54) )
    {
      v16 = (CAssocApplicationElement *)operator new(0xB0u, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
      {
        v5 = CAssocApplicationElement::CAssocApplicationElement(v16);
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( IsEqualGUID(v39, v55) )
    {
      v17 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v17;
      if ( !v17 )
        goto LABEL_63;
      LODWORD(v30) = 164;
      memset(v17, 0, v30);
      CAssocShellElement::CAssocShellElement(v12);
      *(_DWORD *)v12 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v12 + 1) = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v12 + 4) = &CAssocFolderElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v12 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_23;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v30), v56) )
    {
      v18 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v18;
      if ( !v18 )
        goto LABEL_63;
      LODWORD(v30) = 164;
      memset(v18, 0, v30);
      CAssocShellElement::CAssocShellElement(v12);
      *(_DWORD *)v12 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v12 + 1) = &CAssocStarElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v12 + 4) = &CAssocStarElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v12 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_23;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v30), v57) )
    {
      v19 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v19;
      if ( !v19 )
        goto LABEL_63;
      LODWORD(v30) = 164;
      memset(v19, 0, v30);
      CAssocShellElement::CAssocShellElement(v12);
      *(_DWORD *)v12 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v12 + 1) = &CAssocClientElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v12 + 4) = &CAssocClientElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v12 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      goto LABEL_23;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v30), v58) )
    {
      v20 = (CAssocShellElement *)operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v20;
      if ( !v20 )
        goto LABEL_63;
      CAssocProgidElement::CAssocProgidElement(v20, 0);
      *(_DWORD *)v21 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v21 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v21 + 4) = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
    }
    else
    {
      if ( !IsEqualGUID(v40, v59) )
      {
        if ( IsEqualGUID(v41, v60) )
        {
          v23 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v23 )
            goto LABEL_63;
          CAssocShellElement::CAssocShellElement(v23);
          *(_DWORD *)v15 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
          *(_DWORD *)(v15 + 4) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          *(_DWORD *)(v15 + 16) = &CAssocKindElement::`vftable'{for `IPersistString2'};
          *(_DWORD *)(v15 + 20) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
        }
        else
        {
          if ( !IsEqualGUID(v42, v61) )
          {
            if ( IsEqualGUID(v43, v62) )
            {
              v25 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
              if ( v25 )
              {
                v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v25, 11);
                goto LABEL_62;
              }
            }
            else
            {
              if ( !IsEqualGUID(v44, v63) )
                goto LABEL_64;
              v26 = (CAssocSyncRootShellElement *)operator new(0xB0u, (const struct std::nothrow_t *)&std::nothrow);
              if ( v26 )
              {
                v5 = CAssocSyncRootShellElement::CAssocSyncRootShellElement(v26);
                goto LABEL_62;
              }
            }
            goto LABEL_63;
          }
          v24 = (CAssocShellElement *)operator new(0xA4u, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v24 )
            goto LABEL_63;
          CAssocShellElement::CAssocShellElement(v24);
          *(_DWORD *)v15 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
          *(_DWORD *)(v15 + 4) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          *(_DWORD *)(v15 + 16) = &CAssocLocationElement::`vftable'{for `IPersistString2'};
          *(_DWORD *)(v15 + 20) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
        }
LABEL_30:
        v3 = (CAssocShellElement *)v15;
        goto LABEL_63;
      }
      v22 = (CAssocShellElement *)operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v22;
      if ( !v22 )
        goto LABEL_63;
      CAssocProgidElement::CAssocProgidElement(v22, 0);
      *(_DWORD *)v21 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
      *((_DWORD *)v21 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      *((_DWORD *)v21 + 4) = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
      *((_DWORD *)v21 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
    }
    v3 = v21;
    goto LABEL_63;
  }
  v7 = operator new(0x2C4u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v5 = (CAssocShellElement *)CAssocProgidElement::CAssocProgidElement(v7, 1);
    goto LABEL_62;
  }
LABEL_63:
  v3 = v3 != 0 ? (CAssocShellElement *)((char *)v3 + 4) : 0;
LABEL_64:
  v27 = -2147221231;
  if ( v3 )
  {
    v27 = (**(int (__thiscall ***)(_DWORD, CAssocShellElement *, unsigned int, _DWORD *))v3)(
            **(_DWORD **)v3,
            v3,
            a2,
            a3);
    (*(void (__thiscall **)(_DWORD, CAssocShellElement *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v27;
}
