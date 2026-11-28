/*
 * XREFs of ??_E?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MAEPAXI@Z @ 0x1021B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MAE@XZ @ 0x1021AE29 (--1-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 */

int *__thiscall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::`vector deleting destructor'(
        int *this,
        char a2)
{
  CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::~CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
