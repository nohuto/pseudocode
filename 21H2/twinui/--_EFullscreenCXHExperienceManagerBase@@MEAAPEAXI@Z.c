/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MEAAPEAXI@Z @ 0x1802EFA64
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z @ 0x1800F1D20 (--_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1802EF8CC (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 */

FullscreenCXHExperienceManagerBase *__fastcall FullscreenCXHExperienceManagerBase::`vector deleting destructor'(
        FullscreenCXHExperienceManagerBase *this,
        char a2)
{
  FullscreenCXHExperienceManagerBase::~FullscreenCXHExperienceManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
