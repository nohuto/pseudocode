/*
 * XREFs of AssocCreateElement @ 0x180089620
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180013A9C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180042118 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800573A8 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180089A10 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180092C38 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     AssocElemCreateForKey @ 0x18024C2C0 (AssocElemCreateForKey.c)
 *     AssocElemCreateForKey2 @ 0x18024C3A4 (AssocElemCreateForKey2.c)
 *     CreateStoreIcon @ 0x1803D29C0 (CreateStoreIcon.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180412FF4 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x180089F6C (--$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdM.c)
 *     ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x18008E660 (--0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  bool v12; // cf
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  _DWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  void **v29; // rax
  _DWORD *v30; // rax
  _QWORD *v31; // rax
  _DWORD *v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rax
  _DWORD *v44; // rax
  __int64 v45; // rax
  _DWORD *v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  _DWORD *v49; // rax
  int v50; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v30 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = (__int64)v30;
    if ( v30 )
    {
      v30[4] = 1;
      *((_QWORD *)v30 + 3) = 0LL;
      *(_QWORD *)v30 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v30 + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v30 + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
      *((_QWORD *)v30 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      *((_QWORD *)v30 + 6) = 0LL;
      *((_QWORD *)v30 + 7) = 0xFFFFFFFF80000000uLL;
      v30[48] = 0;
      goto LABEL_23;
    }
    goto LABEL_55;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v17 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v18 = 0LL;
      goto LABEL_22;
    }
LABEL_55:
    v19 = 0LL;
    goto LABEL_23;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( !v7 )
  {
    v8 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 4) = 1;
      v8[3] = 0LL;
      v8[6] = 0LL;
      v8[7] = 0xFFFFFFFF80000000uLL;
      *((_DWORD *)v8 + 48) = 0;
      *v8 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
      v8[1] = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
      v8[4] = &CAssocProgidElement::`vftable'{for `IPersistString2'};
      v8[5] = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
      v8[25] = 0LL;
      v8[26] = 0LL;
      *((_BYTE *)v8 + 216) = 0;
      *((_DWORD *)v8 + 55) = 1;
      *((_WORD *)v8 + 372) = 0;
      v8[94] = 0LL;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>();
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7C,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
          (const char *)(unsigned int)v10,
          v50);
      goto LABEL_13;
    }
    goto LABEL_58;
  }
  v16 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
    v16 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
  if ( !v16 )
  {
    v17 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v18 = 3LL;
LABEL_22:
      v19 = CAssocProgidElement::CAssocProgidElement(v17, v18);
LABEL_23:
      v11 = v19 + 8;
      v12 = v19 != 0;
      goto LABEL_14;
    }
    goto LABEL_55;
  }
  v20 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
    v20 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
  if ( !v20 )
  {
    v17 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v18 = 4LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v21 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
    v21 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
  if ( !v21 )
  {
    v17 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v18 = 5LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v22 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
    v22 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
  if ( v22 )
  {
    v23 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v23 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( v23 )
    {
      v24 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
        v24 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
      if ( !v24 )
      {
        v32 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v19 = (__int64)v32;
        if ( v32 )
        {
          v32[4] = 1;
          *((_QWORD *)v32 + 3) = 0LL;
          *((_QWORD *)v32 + 6) = 0LL;
          *((_QWORD *)v32 + 7) = 0xFFFFFFFF80000000uLL;
          v32[48] = 0;
          *(_QWORD *)v32 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v32 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v32 + 4) = &CAssocPerceivedElement::`vftable'{for `IPersistString2'};
          *((_QWORD *)v32 + 5) = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_BYTE *)v32 + 200) = 0;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v25 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
        v25 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
      if ( !v25 )
      {
        v26 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v19 = (__int64)v26;
        if ( v26 )
        {
          v26[4] = 1;
          *((_QWORD *)v26 + 3) = 0LL;
          *((_QWORD *)v26 + 6) = 0LL;
          *((_QWORD *)v26 + 7) = 0xFFFFFFFF80000000uLL;
          v26[48] = 0;
          *(_QWORD *)v26 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v26 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v26 + 4) = &CAssocApplicationElement::`vftable'{for `IPersistString2'};
          *((_QWORD *)v26 + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
          *((_WORD *)v26 + 100) = 0;
          *((_QWORD *)v26 + 26) = 0LL;
          *((_QWORD *)v26 + 27) = 0LL;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v33 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
        v33 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
      if ( !v33 )
      {
        v34 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = v34;
        if ( v34 )
        {
          memset_0(v34, 0, 0xC8uLL);
          *v28 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
          v28[1] = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
          v28[4] = &CAssocFolderElement::`vftable'{for `IPersistString2'};
          v29 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
LABEL_54:
        v28 = 0LL;
        goto LABEL_49;
      }
      v35 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
        v35 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
      if ( !v35 )
      {
        v36 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = v36;
        if ( v36 )
        {
          memset_0(v36, 0, 0xC8uLL);
          *v28 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
          v28[1] = &CAssocStarElement::`vftable'{for `IAssociationElement'};
          v28[4] = &CAssocStarElement::`vftable'{for `IPersistString2'};
          v29 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v37 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
        v37 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
      if ( !v37 )
      {
        v38 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = v38;
        if ( v38 )
        {
          memset_0(v38, 0, 0xC8uLL);
          *v28 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
          v28[1] = &CAssocClientElement::`vftable'{for `IAssociationElement'};
          v28[4] = &CAssocClientElement::`vftable'{for `IPersistString2'};
          v29 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v39 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
        v39 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
      if ( v39 )
      {
        v41 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
          v41 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
        if ( v41 )
        {
          v43 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
            v43 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
          if ( v43 )
          {
            v45 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
              v45 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
            if ( v45 )
            {
              v47 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
              if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
                v47 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
              if ( v47 )
              {
                v48 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
                if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
                  v48 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
                if ( v48 )
                  return (unsigned int)-2147221231;
                v49 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
                v19 = (__int64)v49;
                if ( v49 )
                {
                  v49[4] = 1;
                  *((_QWORD *)v49 + 3) = 0LL;
                  *((_QWORD *)v49 + 6) = 0LL;
                  *((_QWORD *)v49 + 7) = 0xFFFFFFFF80000000uLL;
                  v49[48] = 0;
                  *(_QWORD *)v49 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
                  *((_QWORD *)v49 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
                  *((_QWORD *)v49 + 4) = &CAssocSyncRootShellElement::`vftable'{for `IPersistString2'};
                  *((_QWORD *)v49 + 5) = &CAssocSyncRootShellElement::`vftable'{for `IInitializeAssociations'};
                  *((_QWORD *)v49 + 25) = &CAssocSyncRootShellElement::`vftable';
                  *((_QWORD *)v49 + 26) = 0LL;
                  goto LABEL_23;
                }
              }
              else
              {
                v17 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v17 )
                {
                  v18 = 11LL;
                  goto LABEL_22;
                }
              }
              goto LABEL_55;
            }
            v46 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = (__int64)v46;
            if ( !v46 )
              goto LABEL_55;
            v46[4] = 1;
            *((_QWORD *)v46 + 3) = 0LL;
            *((_QWORD *)v46 + 6) = 0LL;
            *((_QWORD *)v46 + 7) = 0xFFFFFFFF80000000uLL;
            v46[48] = 0;
            *(_QWORD *)v46 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
            *((_QWORD *)v46 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            *((_QWORD *)v46 + 4) = &CAssocLocationElement::`vftable'{for `IPersistString2'};
          }
          else
          {
            v44 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = (__int64)v44;
            if ( !v44 )
              goto LABEL_55;
            v44[4] = 1;
            *((_QWORD *)v44 + 3) = 0LL;
            *((_QWORD *)v44 + 6) = 0LL;
            *((_QWORD *)v44 + 7) = 0xFFFFFFFF80000000uLL;
            v44[48] = 0;
            *(_QWORD *)v44 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
            *((_QWORD *)v44 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
            *((_QWORD *)v44 + 4) = &CAssocKindElement::`vftable'{for `IPersistString2'};
          }
          *(_QWORD *)(v19 + 40) = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_23;
        }
        v42 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v42;
        if ( v42 )
        {
          CAssocProgidElement::CAssocProgidElement(v42, 0LL);
          *v9 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
          v9[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
          v9[4] = &CAssocUnknownProgidElement::`vftable'{for `IPersistString2'};
          goto LABEL_83;
        }
      }
      else
      {
        v40 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v40;
        if ( v40 )
        {
          CAssocProgidElement::CAssocProgidElement(v40, 0LL);
          *v9 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
          v9[1] = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
          v9[4] = &CAssocExtensionElement::`vftable'{for `IPersistString2'};
LABEL_83:
          v9[5] = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
          goto LABEL_13;
        }
      }
LABEL_58:
      v9 = 0LL;
LABEL_13:
      v11 = (__int64)(v9 + 1);
      v12 = v9 != 0LL;
      goto LABEL_14;
    }
    v27 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v27;
    if ( !v27 )
      goto LABEL_54;
    memset_0(v27, 0, 0xC8uLL);
    *v28 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocSystemExtElement::`vftable'{for `IPersistString2'};
    v29 = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  }
  else
  {
    v31 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v31;
    if ( !v31 )
      goto LABEL_54;
    memset_0(v31, 0, 0xC8uLL);
    *v28 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
    v28[1] = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
    v28[4] = &CAssocClsidElement::`vftable'{for `IPersistString2'};
    v29 = &CAssocUnknownProgidElement::`vftable'{for `IInitializeAssociations'};
  }
LABEL_48:
  v28[7] = 0xFFFFFFFF80000000uLL;
  *((_DWORD *)v28 + 4) = 1;
  v28[5] = v29;
LABEL_49:
  v11 = (__int64)(v28 + 1);
  v12 = v28 != 0LL;
LABEL_14:
  v13 = -2147221231;
  v14 = v11 & -(__int64)v12;
  if ( v14 )
  {
    v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v13;
}
