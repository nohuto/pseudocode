/*
 * XREFs of ??_GAddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x10225480
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x10224C96 (--1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::AddContactActionControl *__thiscall Windows::ApplicationModel::Contacts::Internal::AddContactActionControl::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControl *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
