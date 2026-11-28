/*
 * XREFs of ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222C59 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::ExecuteAction(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
           a2 - 20,
           L"mailto:%1",
           this,
           a3,
           a4,
           a7,
           a8,
           a5);
}
