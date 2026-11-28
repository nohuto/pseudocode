/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E01E7 (-_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0AE3 (-_GetItemDisplayName@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E0B5E (-_GetLocalWeights@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x100D4AA0 (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x1020DECE (-GetAsString@CPropVariant@@QBEJPAPAG@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        PWSTR *ppszOut)
{
  PWSTR *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-10h] BYREF

  v7 = ppszOut;
  *ppszOut = 0;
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
  if ( FailIf >= 0 )
  {
    if ( CPropVariant::TryStealString((CPropVariant *)&pvar, (unsigned __int16 **)v7) )
      FailIf = 0;
    else
      FailIf = CPropVariant::GetAsString(&pvar, v7);
  }
  PropVariantClear(&pvar);
  return FailIf;
}
