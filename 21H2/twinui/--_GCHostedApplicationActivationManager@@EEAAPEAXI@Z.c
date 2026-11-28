/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z @ 0x18014CBF0
 * Callers:
 *     ??_ECHostedApplicationActivationManager@@GGI@EAAPEAXI@Z @ 0x1800E9480 (--_ECHostedApplicationActivationManager@@GGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18014C9A4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
