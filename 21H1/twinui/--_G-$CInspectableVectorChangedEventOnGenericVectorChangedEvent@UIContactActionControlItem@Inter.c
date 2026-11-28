/*
 * XREFs of ??_G?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EAEPAXI@Z @ 0x102253C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EAE@XZ @ 0x10224B69 (--1-$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Intern.c)
 */

int *__thiscall CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::~CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
