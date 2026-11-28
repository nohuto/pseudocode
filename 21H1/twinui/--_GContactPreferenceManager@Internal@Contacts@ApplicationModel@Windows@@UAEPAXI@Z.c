/*
 * XREFs of ??_GContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x103FE250
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x103FE206 (--1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
