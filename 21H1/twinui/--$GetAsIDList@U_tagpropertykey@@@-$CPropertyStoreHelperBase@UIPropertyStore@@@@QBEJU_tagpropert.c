/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103DE815
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE86C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LPITEMIDLIST *a7)
{
  int FailIf; // esi
  int v9[5]; // [esp-18h] [ebp-30h] BYREF
  PROPVARIANT pvar; // [esp+8h] [ebp-10h] BYREF

  pvar.vt = 0;
  qmemcpy(v9, &a2, sizeof(v9));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             &pvar);
  if ( FailIf < 0 )
    *a7 = 0;
  else
    FailIf = PropVariantToIDList(&pvar.vt, a7);
  PropVariantClear(&pvar);
  return FailIf;
}
