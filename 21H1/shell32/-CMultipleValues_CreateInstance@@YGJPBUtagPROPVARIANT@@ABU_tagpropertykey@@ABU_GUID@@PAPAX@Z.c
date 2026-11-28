/*
 * XREFs of ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0 (-CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSI.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11 (-_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIFolderView2@@PBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x69A58197 (-_ModifyExclusionOnItem@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIFolderView2@@PBU_ITEMID_CHILD@@UtagPR.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 *     ?OnGetItemCategory@CMultiValueCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82F30 (-OnGetItemCategory@CMultiValueCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPR.c)
 *     ?GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69AC32D0 (-GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69B38CE0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x69B39880 (-GetValue@CAggregateMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CAggregateMultipleValues@@QAEJXZ @ 0x69B39BA2 (-Initialize@CAggregateMultipleValues@@QAEJXZ.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@PAPAU2@PAH@Z @ 0x69B3AA7E (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@PAPAU2@PAH@Z.c)
 * Callees:
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x698BE6A0 (-Release@CMultipleValues@@UAGKXZ.c)
 *     ?InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x698BFAA0 (-InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ??0CMultipleValues@@QAE@XZ @ 0x698BFACC (--0CMultipleValues@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge CMultipleValues_CreateInstance@<eax>(
        const void *a1@<edx>,
        PROPVARIANT *a2@<ecx>,
        IID *riid,
        struct _tagpropertykey *ppv,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT inited; // esi
  CMultipleValues *v8; // eax
  CMultipleValues *v9; // ebx

  inited = 0;
  ppv->fmtid.Data1 = 0;
  v8 = (CMultipleValues *)operator new(0x38u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CMultipleValues::CMultipleValues(v8);
  else
    v9 = 0;
  if ( !v9 )
    return -2147024882;
  if ( a2 )
    inited = CMultipleValues::InitValue(v9, a2);
  if ( inited >= 0 )
  {
    qmemcpy((char *)v9 + 8, a1, 0x14u);
    inited = QISearch(v9, &`CMultipleValues::QueryInterface'::`2'::qit, riid, (void **)ppv);
  }
  CMultipleValues::Release(v9);
  return inited;
}
