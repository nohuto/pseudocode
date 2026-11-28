/*
 * XREFs of ??_ECInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014A180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x18014A1BC (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Input::CInputTouchPadKeyRecorderHandler *__fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadKeyRecorderHandler::~CInputTouchPadKeyRecorderHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
