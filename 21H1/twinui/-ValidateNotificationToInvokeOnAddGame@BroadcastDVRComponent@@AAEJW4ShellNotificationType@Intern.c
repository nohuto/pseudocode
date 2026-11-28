/*
 * XREFs of ?ValidateNotificationToInvokeOnAddGame@BroadcastDVRComponent@@AAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DDD66
 * Callers:
 *     ?OnAddRemoveGame@BroadcastDVRComponent@@UAGJPAUHWND__@@EI@Z @ 0x101DBA70 (-OnAddRemoveGame@BroadcastDVRComponent@@UAGJPAUHWND__@@EI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall BroadcastDVRComponent::ValidateNotificationToInvokeOnAddGame(int a1)
{
  if ( a1 == 6 || a1 == 7 || a1 == 8 || a1 == 24 || a1 == 25 || a1 == 26 || a1 == 27 )
    return 0;
  else
    return -2147024809;
}
