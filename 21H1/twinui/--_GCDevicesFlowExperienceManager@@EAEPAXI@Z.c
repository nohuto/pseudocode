/*
 * XREFs of ??_GCDevicesFlowExperienceManager@@EAEPAXI@Z @ 0x10242D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowExperienceManager@@EAE@XZ @ 0x10242CC4 (--1CDevicesFlowExperienceManager@@EAE@XZ.c)
 */

CDevicesFlowExperienceManager *__thiscall CDevicesFlowExperienceManager::`scalar deleting destructor'(
        CDevicesFlowExperienceManager *this,
        char a2)
{
  CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
