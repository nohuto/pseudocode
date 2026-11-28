/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103121A0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 *     ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x10323060 (-AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z.c)
 *     ?_AddFileTypeToArray@@YGJPBGPAV?$CDPACoTaskMem@G@@@Z @ 0x10339E26 (-_AddFileTypeToArray@@YGJPBGPAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x1011F220 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(HDPA *this, void *p, int a3)
{
  if ( DPA_InsertPtr(*this, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  else
    return 0;
}
