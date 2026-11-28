/*
 * XREFs of ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x1030D6CC
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x10310561 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x1030BA16 (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x1030CE15 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x10310C8A (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 */

int __thiscall CConditionEvaluator::LikeOpCompareValues(
        CConditionEvaluator *this,
        PROPVARIANT *propvarSrc,
        struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        struct _tagpropertykey *a5,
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
  PROPVARIANT ppropvarDest; // [esp+10h] [ebp-840h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-830h] BYREF
  int *v24; // [esp+30h] [ebp-820h]
  CConditionEvaluator *v25; // [esp+34h] [ebp-81Ch]
  PROPVARIANT *propvar; // [esp+38h] [ebp-818h]
  PROPDESC_FORMAT_FLAGS pdfFlags; // [esp+3Ch] [ebp-814h] BYREF
  PROPVARIANT *p_ppropvarDest; // [esp+40h] [ebp-810h]
  PROPERTYKEY *propkey; // [esp+44h] [ebp-80Ch]
  WCHAR pwszText[1026]; // [esp+48h] [ebp-808h] BYREF

  v12 = propvarSrc;
  propvar = a3;
  propkey = a5;
  pdfFlags = (PROPDESC_FORMAT_FLAGS)a8;
  v13 = 0;
  v25 = this;
  p_ppropvarDest = propvarSrc;
  v24 = a11;
  *a11 = 0;
  if ( !Locale )
  {
    InputLocale = CConditionEvaluator::_GetInputLocale(this);
    v12 = p_ppropvarDest;
    Locale = InputLocale;
  }
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  inited = 0;
  if ( v12->vt == 8
    || v12->vt == 31
    || (inited = PropVariantChangeType(&ppropvarDest, v12, 0, 0x1Fu), p_ppropvarDest = &ppropvarDest, inited >= 0) )
  {
    v16 = 0;
    if ( a6 && (a7 || !operator==(propkey, &PKEY_ItemNameDisplay)) )
    {
      if ( pdfFlags
        && (*(int (__thiscall **)(_DWORD, PROPDESC_FORMAT_FLAGS, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_DWORD *)pdfFlags + 12))(
             *(_DWORD *)(*(_DWORD *)pdfFlags + 12),
             pdfFlags,
             propkey,
             &pdfFlags) >= 0 )
      {
        v17 = pdfFlags;
      }
      else
      {
        v17 = PDFF_ALWAYSKB;
        pdfFlags = PDFF_ALWAYSKB;
      }
      v18 = PSFormatForDisplay(propkey, propvar, v17, pwszText, 0x400u);
      inited = v18;
      if ( v18 >= 0 || v18 == -2147024774 )
      {
        inited = InitPropVariantFromString(pwszText, &pvar);
        if ( inited < 0 )
          goto LABEL_33;
        v16 = _LikeOpCompareValuesWorker(a4, Locale, *((enum tagCONDITION_OPERATION *)v25 + 12), v20, v21);
        PropVariantClear(&pvar);
      }
    }
    if ( inited >= 0 )
    {
      if ( v16 )
        goto LABEL_28;
      if ( !a6
        || (!a7 || !operator==(propkey, &PKEY_ItemNameDisplay)) && (GetPropertyTypeFlags(propkey, 1024) & 0x400) != 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( propvar->vt != 8 && propvar->vt != 31 )
          PropVariantChangeType(&pvar, propvar, 0, 0x1Fu);
        v16 = _LikeOpCompareValuesWorker(a4, Locale, *((enum tagCONDITION_OPERATION *)v25 + 12), v20, v21);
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
        *v24 = v13;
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
