/*
 * XREFs of ??_ECInputTouchpadIllustration@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x18014F90C (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Input::CInputTouchpadIllustration *__fastcall SystemSettings::Input::CInputTouchpadIllustration::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadIllustration::~CInputTouchpadIllustration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
