/*
 * XREFs of ??_GCProjectionManager@@UAEPAXI@Z @ 0x10340072
 * Callers:
 *     ??_ECProjectionManager@@WCE@AEPAXI@Z @ 0x101608D0 (--_ECProjectionManager@@WCE@AEPAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UAE@XZ @ 0x1033FDF3 (--1CProjectionManager@@UAE@XZ.c)
 */

CProjectionManager *__thiscall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
