/*
 * XREFs of ??_E?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MAEPAXI@Z @ 0x102253F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MAE@XZ @ 0x10224BD7 (--1-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationMode.c)
 */

int *__thiscall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::`vector deleting destructor'(
        int *this,
        char a2)
{
  CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::~CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
