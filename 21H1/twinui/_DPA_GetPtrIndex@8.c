/*
 * XREFs of _DPA_GetPtrIndex@8 @ 0x103D7A10
 * Callers:
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUIImmersiveMonitor@@PAPAU3@@Z @ 0x102D7890 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUII.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_GetPtrIndex(HDPA hdpa, const void *p)
{
  unsigned int v2; // edx
  const void **v3; // ecx
  unsigned int v4; // eax

  if ( !hdpa )
    return -1;
  v2 = *((_DWORD *)hdpa + 1);
  if ( !v2 )
    return -1;
  v3 = (const void **)*((_DWORD *)hdpa + 1);
  v4 = v2 + 4 * *(_DWORD *)hdpa;
  if ( v2 >= v4 )
    return -1;
  while ( *v3 != p )
  {
    if ( (unsigned int)++v3 >= v4 )
      return -1;
  }
  return (int)((int)v3 - v2) >> 2;
}
