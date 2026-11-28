/*
 * XREFs of ??_ECNotificationsSettingProvider@@UAEPAXI@Z @ 0x1035C900
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotificationsSettingProvider@@UAE@XZ @ 0x1035C8AC (--1CNotificationsSettingProvider@@UAE@XZ.c)
 */

CNotificationsSettingProvider *__thiscall CNotificationsSettingProvider::`vector deleting destructor'(
        CNotificationsSettingProvider *this,
        char a2)
{
  CNotificationsSettingProvider::~CNotificationsSettingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
