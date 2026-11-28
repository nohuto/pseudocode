/*
 * XREFs of ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ @ 0x1800C6600
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x18006D7B0 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CheckableHotkeyRegistration::ShouldRegister(CheckableHotkeyRegistration *this)
{
  unsigned __int8 (*v1)(void); // rax
  char v2; // bl

  v1 = (unsigned __int8 (*)(void))*((_QWORD *)this + 2);
  v2 = 0;
  if ( !v1 || v1() )
    return 1;
  return v2;
}
