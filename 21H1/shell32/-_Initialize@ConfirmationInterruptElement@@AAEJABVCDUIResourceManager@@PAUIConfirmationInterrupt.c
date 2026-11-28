/*
 * XREFs of ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x69B2D125 (-s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInter.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z @ 0x69B2357E (-_CreateCustomCommandLinks@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetButtons@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B29AC9 (-_SetButtons@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 *     ?_SetDescription@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z @ 0x69B29E35 (-_SetDescription@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A37D (-_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 *     ?_SetItemImage@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A493 (-_SetItemImage@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 *     ?_SetItemName@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A527 (-_SetItemName@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 */

int __thiscall ConfirmationInterruptElement::_Initialize(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int CustomCommandLinks; // edi
  const struct CDUIResourceManager *v5; // ecx
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  struct IShellItem *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  CustomCommandLinks = ConfirmationInterruptElement::_SetDescription(this, a3);
  if ( CustomCommandLinks >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, unsigned int *))(*(_DWORD *)a3 + 36))(
           *(_DWORD *)(*(_DWORD *)a3 + 36),
           a3,
           &v7) >= 0
      && !v7 )
    {
      v8[0] = 0;
      v9 = 0;
      if ( (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, struct IShellItem **))(*(_DWORD *)a3 + 24))(
             *(_DWORD *)(*(_DWORD *)a3 + 24),
             a3,
             v8) >= 0 )
      {
        CustomCommandLinks = ConfirmationInterruptElement::_SetItemImage(this, v8[0]);
        if ( CustomCommandLinks >= 0 )
        {
          CustomCommandLinks = ConfirmationInterruptElement::_SetItemName(this, v8[0]);
          if ( CustomCommandLinks >= 0 )
            CustomCommandLinks = ConfirmationInterruptElement::_SetItemDetails(this, v8[0]);
        }
      }
      v9 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    }
    if ( CustomCommandLinks >= 0 )
    {
      CustomCommandLinks = ConfirmationInterruptElement::_CreateCustomCommandLinks(this, a3);
      if ( CustomCommandLinks >= 0 )
        return ConfirmationInterruptElement::_SetButtons(this, v5, a3);
    }
  }
  return CustomCommandLinks;
}
