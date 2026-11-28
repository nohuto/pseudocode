/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MAEPAXI@Z @ 0x102FE333
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OBE@AEPAXI@Z @ 0x1015E430 (--_EFullscreenCXHExperienceManagerBase@@OBE@AEPAXI@Z.c)
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MAE@XZ @ 0x102FE1BA (--1FullscreenCXHExperienceManagerBase@@MAE@XZ.c)
 */

FullscreenCXHExperienceManagerBase *__thiscall FullscreenCXHExperienceManagerBase::`vector deleting destructor'(
        FullscreenCXHExperienceManagerBase *this,
        char a2)
{
  FullscreenCXHExperienceManagerBase::~FullscreenCXHExperienceManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
