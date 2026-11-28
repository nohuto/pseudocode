/*
 * XREFs of _DSA_GetItemPtr@8 @ 0x101235D0
 * Callers:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z @ 0x100FBFA5 (-Search@-$CDSA_Base@W4ZBID@@@@QBEHPBW4ZBID@@HP6GH00J@ZJI@Z.c)
 *     ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030A1C0 (-DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x1030C3A0 (-GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x1030CB60 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
 *     ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x1030CC0C (-InitPropVariantFromPropVariantDSA@@YGJPAV-$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z @ 0x1030F258 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x103D414F (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z @ 0x103D463F (-Search@-$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z.c)
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z @ 0x103D4685 (-Search@-$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z @ 0x103D46CC (-Search@-$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 *     _DSA_EnumCallback@12 @ 0x103D7ED3 (_DSA_EnumCallback@12.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DSA_GetItemPtr(HDSA hdsa, int i)
{
  PVOID result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
    return (PVOID)(*((_DWORD *)hdsa + 1) + i * *((_DWORD *)hdsa + 3));
  return result;
}
