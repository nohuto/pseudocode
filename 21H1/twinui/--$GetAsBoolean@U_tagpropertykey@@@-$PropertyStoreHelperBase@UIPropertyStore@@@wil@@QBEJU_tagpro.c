/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1032274F
 * Callers:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@_NPA_N@Z @ 0x103226CB (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJ.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAsBoolean@CPropVariant@@QBEJPA_N@Z @ 0x1020DE94 (-GetAsBoolean@CPropVariant@@QBEJPA_N@Z.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  *a7 = 0;
  v12 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean(&pvar, v7);
  v12 = -1;
  PropVariantClear(&pvar);
  return FailIf;
}
