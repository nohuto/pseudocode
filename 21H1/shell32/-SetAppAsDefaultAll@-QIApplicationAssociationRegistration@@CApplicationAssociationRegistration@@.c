/*
 * XREFs of ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69AC0EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z.c)
 */

int __thiscall _SetAppAsDefaultAll__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UAGJPBG_Z(
        CApplicationAssociationRegistration *this,
        int a2,
        unsigned __int16 *a3)
{
  return CApplicationAssociationRegistration::_SetAppAsDefaultAll(this, a3, (bool)this);
}
