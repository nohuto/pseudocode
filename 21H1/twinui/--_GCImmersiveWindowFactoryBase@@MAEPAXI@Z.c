/*
 * XREFs of ??_GCImmersiveWindowFactoryBase@@MAEPAXI@Z @ 0x103D82F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveWindowFactoryBase@@MAE@XZ @ 0x103D822B (--1CImmersiveWindowFactoryBase@@MAE@XZ.c)
 */

CImmersiveWindowFactoryBase *__thiscall CImmersiveWindowFactoryBase::`scalar deleting destructor'(
        CImmersiveWindowFactoryBase *this,
        char a2)
{
  CImmersiveWindowFactoryBase::~CImmersiveWindowFactoryBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
