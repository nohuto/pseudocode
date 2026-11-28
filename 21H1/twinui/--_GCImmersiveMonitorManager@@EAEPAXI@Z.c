/*
 * XREFs of ??_GCImmersiveMonitorManager@@EAEPAXI@Z @ 0x102D7320
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EAE@XZ @ 0x102D6E8C (--1CImmersiveMonitorManager@@EAE@XZ.c)
 */

CImmersiveMonitorManager *__thiscall CImmersiveMonitorManager::`scalar deleting destructor'(
        CImmersiveMonitorManager *this,
        char a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
