/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x100D4A3A
 * Callers:
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432 (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x102AB958 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x100D4AA0 (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        char a1,
        int a2,
        int a3,
        int a4,
        int a5,
        PWSTR *ppszOut)
{
  PWSTR *v6; // ebx
  HRESULT FailIf; // esi
  _DWORD v9[5]; // [esp-18h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v6 = ppszOut;
  pvar.vt = 0;
  *ppszOut = 0;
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
    if ( CPropVariant::TryStealString((CPropVariant *)&pvar, (unsigned __int16 **)v6) )
    {
      FailIf = 0;
    }
    else
    {
      *v6 = 0;
      if ( pvar.vt )
        FailIf = PropVariantToStringAlloc(&pvar, v6);
      else
        FailIf = -2147023728;
    }
  }
  v11 = -1;
  PropVariantClear(&pvar);
  return FailIf;
}
