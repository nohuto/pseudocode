/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE8D9
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE86C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z @ 0x103DFD96 (-GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        struct _GUID *a7,
        void **a8)
{
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+8h] [ebp-14h] BYREF

  pvar.vt = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf < 0 )
    *a8 = 0;
  else
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, a7, a8);
  PropVariantClear(&pvar);
  return FailIf;
}
