/*
 * XREFs of ??$GetBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x100D43D9
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnknown@@PAPAUIJumpListItem@235@@Z @ 0x100D4301 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnkn.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        bool *a6)
{
  bool *v6; // ebx
  int FailIf; // esi
  _DWORD v9[5]; // [esp-18h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v6 = a6;
  pvar.vt = 0;
  *a6 = 0;
  v11 = 0;
  qmemcpy(v9, &a1, sizeof(v9));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             v9[0],
             v9[1],
             v9[2],
             v9[3],
             v9[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 11 )
      *v6 = pvar.iVal == 0xFFFF;
    else
      FailIf = -2147352571;
  }
  v11 = -1;
  PropVariantClear(&pvar);
  return FailIf;
}
