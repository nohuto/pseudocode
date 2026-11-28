/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EAGJPAJ@Z @ 0x102D7AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *a2)
{
  int v2; // ecx

  v2 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 40) )
    return -2147023728;
  *a2 = *((_DWORD *)this + 24);
  return v2;
}
