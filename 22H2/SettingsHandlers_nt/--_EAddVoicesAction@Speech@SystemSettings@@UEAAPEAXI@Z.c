/*
 * XREFs of ??_EAddVoicesAction@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800BD530
 * Callers:
 *     <none>
 * Callees:
 *     ??1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ @ 0x1800BD56C (--1AddVoicesAction@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Speech::AddVoicesAction *__fastcall SystemSettings::Speech::AddVoicesAction::`vector deleting destructor'(
        SystemSettings::Speech::AddVoicesAction *this,
        char a2)
{
  SystemSettings::Speech::AddVoicesAction::~AddVoicesAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
