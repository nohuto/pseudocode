/*
 * XREFs of ?Show@CUserNotification@@UAGJPAUIQueryContinue@@K@Z @ 0x69B926D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CUserNotification@@UAGJPAUIQueryContinue@@KPAUIUserNotificationCallback@@@Z @ 0x69B926F0 (-Show@CUserNotification@@UAGJPAUIQueryContinue@@KPAUIUserNotificationCallback@@@Z.c)
 */

int __stdcall CUserNotification::Show(CUserNotification *this, struct IQueryContinue *a2, unsigned int a3)
{
  return CUserNotification::Show((CUserNotification *)((char *)this + 4), a2, a3, 0);
}
