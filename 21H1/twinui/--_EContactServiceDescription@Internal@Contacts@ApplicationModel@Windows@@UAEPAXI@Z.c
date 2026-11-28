/*
 * XREFs of ??_EContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x103EA850
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x103EA80F (--1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ.c)
 */

HSTRING *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
