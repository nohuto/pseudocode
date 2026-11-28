/*
 * XREFs of ?Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C6CA50
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69C6DB41 (-_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_REST.c)
 * Callees:
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     ?MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69902DBF (-MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?_AllowSendTo@CSendToMenu@@AAEHPAUIDataObject@@@Z @ 0x69C6D59C (-_AllowSendTo@CSendToMenu@@AAEHPAUIDataObject@@@Z.c)
 */

HRESULT __userpurge CSendToMenu::Initialize@<eax>(
        CSendToMenu *a1@<ecx>,
        const struct _GUID *a2@<esi>,
        struct IUnknown *this,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct IDataObject *a5,
        HKEY a6)
{
  unsigned int *savedregs; // [esp+0h] [ebp+0h]

  if ( !CSendToMenu::_AllowSendTo(a1, a5) )
    return -2147467259;
  RevokeFromGIT(this[5].__vftable);
  return MarshalToGIT((int)&_GUID_0000010e_0000_0000_c000_000000000046, (int)a5, this + 5, a2, savedregs);
}
