/*
 * XREFs of ??_GCInputTouchpadResetAction@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x18014C2CC (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Input::CInputTouchpadResetAction *__fastcall SystemSettings::Input::CInputTouchpadResetAction::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadResetAction::~CInputTouchpadResetAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
