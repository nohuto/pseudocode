/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x69A61367 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x69A6198F (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

int __thiscall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarSrc,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        const struct _tagpropertykey *a5,
        int a6,
        int a7,
        struct IPropertyInfoProvider *a8,
        int a9,
        LCID Locale,
        int *a11)
{
  PROPVARIANT *v12; // ecx
  int v13; // ebx
  unsigned int InputLocale; // eax
  int inited; // esi
  int v16; // edi
  PROPDESC_FORMAT_FLAGS v17; // eax
  HRESULT v18; // eax
  unsigned int v20; // [esp+0h] [ebp-850h]
  unsigned int v21; // [esp+4h] [ebp-84Ch]
  CConditionEvaluator *v22; // [esp+10h] [ebp-840h]
  PROPVARIANT ppropvarDest; // [esp+20h] [ebp-830h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-820h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [esp+44h] [ebp-80Ch] BYREF
  WCHAR pwszText[1026]; // [esp+48h] [ebp-808h] BYREF

  v12 = propvarSrc;
  pdfFlags = (PROPDESC_FORMAT_FLAGS)a8;
  v13 = 0;
  v22 = this;
  *a11 = 0;
  if ( !Locale )
  {
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
    v12 = propvarSrc;
    Locale = InputLocale;
  }
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  inited = 0;
  if ( v12->vt == 8 || v12->vt == 31 || (inited = PropVariantChangeType(&ppropvarDest, v12, 0, 0x1Fu), inited >= 0) )
  {
    v16 = 0;
    if ( a6 && (a7 || !operator==(a5, &PKEY_ItemNameDisplay)) )
    {
      if ( pdfFlags
        && (*(int (__thiscall **)(_DWORD, PROPDESC_FORMAT_FLAGS, const struct _tagpropertykey *, PROPDESC_FORMAT_FLAGS *))(*(_DWORD *)pdfFlags + 12))(
             *(_DWORD *)(*(_DWORD *)pdfFlags + 12),
             pdfFlags,
             a5,
             &pdfFlags) >= 0 )
      {
        v17 = pdfFlags;
      }
      else
      {
        v17 = PDFF_ALWAYSKB;
        pdfFlags = PDFF_ALWAYSKB;
      }
      v18 = PSFormatForDisplay(a5, a3, v17, pwszText, 0x400u);
      inited = v18;
      if ( v18 >= 0 || v18 == -2147024774 )
      {
        inited = InitPropVariantFromString(pwszText, &pvar);
        if ( inited < 0 )
          goto LABEL_33;
        v16 = _LikeOpCompareValuesWorker(a4, Locale, *((enum tagCONDITION_OPERATION *)v22 + 12), v20, v21);
        PropVariantClear(&pvar);
      }
    }
    if ( inited >= 0 )
    {
      if ( v16 )
        goto LABEL_28;
      if ( !a6 || (!a7 || !operator==(a5, &PKEY_ItemNameDisplay)) && (GetPropertyTypeFlags(a5, 1024) & 0x400) != 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( a3->vt != 8 && a3->vt != 31 )
          PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
        v16 = _LikeOpCompareValuesWorker(a4, Locale, *((enum tagCONDITION_OPERATION *)v22 + 12), v20, v21);
        PropVariantClear(&pvar);
      }
      if ( v16 )
      {
LABEL_28:
        if ( a9 )
          goto LABEL_32;
      }
      else if ( !a9 )
      {
LABEL_32:
        *a11 = v13;
        goto LABEL_33;
      }
      v13 = 1;
      goto LABEL_32;
    }
  }
LABEL_33:
  PropVariantClear(&ppropvarDest);
  return inited;
}
