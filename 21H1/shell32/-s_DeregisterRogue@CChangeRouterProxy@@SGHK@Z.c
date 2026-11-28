/*
 * XREFs of ?s_DeregisterRogue@CChangeRouterProxy@@SGHK@Z @ 0x69AB4D72
 * Callers:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699 (-SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z.c)
 */

BOOL __thiscall CChangeRouterProxy::s_DeregisterRogue(void *this)
{
  int v2; // esi
  char *v3; // edi
  DWORD CurrentProcessId; // eax

  v2 = 0;
  v3 = (char *)_SCNGetWindow(0);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return SendMessageWithoutHanging(v3, 0x409u, __PAIR64__(CurrentProcessId, (unsigned int)this), 0, 5000);
  }
  return v2;
}
