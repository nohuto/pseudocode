/*
 * XREFs of ?_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C598EE
 * Callers:
 *     ?_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z @ 0x69BCCC1A (-_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z.c)
 *     ?Execute@CItemCommand@@UAGJPAUIInspectable@@@Z @ 0x69C57F20 (-Execute@CItemCommand@@UAGJPAUIInspectable@@@Z.c)
 *     _GetUrlTargetForItem@8 @ 0x69C5A195 (_GetUrlTargetForItem@8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge _GetFastValueForItem@<eax>(
        const void *a1@<edx>,
        int (__thiscall ***a2)(_DWORD, void *, GUID *, void **)@<ecx>,
        struct IShellItem *a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int FailIf; // edi
  int v8[5]; // [esp-18h] [ebp-3Ch] BYREF
  int v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  a3->lpVtbl = 0;
  a3[1].lpVtbl = 0;
  a3[2].lpVtbl = 0;
  a3[3].lpVtbl = 0;
  v9[4] = 0;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v9, a2, 8, (int)a1, 1);
  if ( FailIf >= 0 )
  {
    qmemcpy(v8, a1, sizeof(v8));
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
               v9,
               v8[0],
               v8[1],
               v8[2],
               v8[3],
               v8[4],
               a3);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v9);
  return FailIf;
}
