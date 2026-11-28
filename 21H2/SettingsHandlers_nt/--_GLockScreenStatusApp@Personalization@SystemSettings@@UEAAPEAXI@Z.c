/*
 * XREFs of ??_GLockScreenStatusApp@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18010B460
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ @ 0x18010B49C (--1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::LockScreenStatusApp *__fastcall SystemSettings::Personalization::LockScreenStatusApp::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusApp::~LockScreenStatusApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
