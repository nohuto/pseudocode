/*
 * XREFs of ?UnsubscribeFromServices@BackTracker@@UAGJPAUIServiceProvider@@@Z @ 0x10382A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@BackTracker@@AAEXXZ @ 0x1038169E (-Destroy@BackTracker@@AAEXXZ.c)
 */

int __stdcall BackTracker::UnsubscribeFromServices(BackTracker *this, struct IServiceProvider *a2)
{
  BackTracker::Destroy((BackTracker *)((char *)this - 12));
  return 0;
}
