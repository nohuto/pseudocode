/*
 * XREFs of ?_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A84227
 * Callers:
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 */

HRESULT __thiscall CBaseCategorizer::_CreateAndAddConditionToArray(int this, struct tagPROPVARIANT *a2, HDPA *a3)
{
  int v3; // ecx
  HRESULT appended; // ebx
  void *v5; // edi
  void *p; // [esp+4h] [ebp-4h] BYREF

  appended = SHCreateLeafCondition(
               (const struct _tagpropertykey *)(this + 12),
               COP_EQUAL,
               a2,
               &pszSubIdList,
               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &p);
  if ( appended >= 0 )
  {
    v5 = p;
    appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(a3, p, v3);
    if ( appended >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return appended;
}
