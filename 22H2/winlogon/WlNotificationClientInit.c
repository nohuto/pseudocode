/*
 * XREFs of WlNotificationClientInit @ 0x140031124
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 WlNotificationClientInit()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13LL,
        &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (unsigned int)v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
