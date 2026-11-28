/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698C0B40 (-DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5 (-_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddConditionToDPA@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PAUIFilterCondition@@@Z @ 0x698F6CCD (-_AddConditionToDPA@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UIConditio.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67 (-_AddEnumFlagsCondition@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICond.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A84227 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV-$CDPA@UICondition@@V.c)
 *     _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753 (_CreateFilterConditionFromPropertyValue@20.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(
        HDPA *this,
        void *p,
        int a3)
{
  if ( DPA_InsertPtr(*this, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  else
    return 0;
}
