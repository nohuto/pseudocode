/*
 * XREFs of ??_EContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x1021B350
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x1021AF37 (--1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::~ContactDisplayInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
