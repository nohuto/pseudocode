/*
 * XREFs of ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F096
 * Callers:
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F096 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV-$CDPA@$$CBGV-$CTC.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F096 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV-$CDPA@$$CBGV-$CTC.c)
 */

int __thiscall PropsToXmlEngine::_CollectExplicitlyMappedNamedProps(void *this, int a2, HDPA *a3)
{
  int v3; // edx
  _DWORD *i; // esi
  int appended; // eax
  void *v6; // eax

  v3 = 0;
  for ( i = *(_DWORD **)(a2 + 16); i && v3 >= 0; i = (_DWORD *)*i )
  {
    if ( i[1] == 3 || i[1] == 4 )
    {
      v6 = (void *)i[4];
      if ( !v6 )
        v6 = (void *)i[2];
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a3, v6, (int)this);
      goto LABEL_11;
    }
    if ( i[1] == 6 && !i[3] )
    {
      appended = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps(i, a3);
LABEL_11:
      v3 = appended;
      continue;
    }
  }
  return v3;
}
