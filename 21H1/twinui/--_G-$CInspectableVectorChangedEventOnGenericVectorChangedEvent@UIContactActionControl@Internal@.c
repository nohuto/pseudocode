/*
 * XREFs of ??_G?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EAEPAXI@Z @ 0x1021B140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EAE@XZ @ 0x1021ADBB (--1-$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@C.c)
 */

int *__thiscall CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::~CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
