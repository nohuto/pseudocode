/*
 * XREFs of ??_GCXHHostAppManagerBase@@MAEPAXI@Z @ 0x103F51E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 */

CXHHostAppManagerBase *__thiscall CXHHostAppManagerBase::`scalar deleting destructor'(
        CXHHostAppManagerBase *this,
        char a2)
{
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
