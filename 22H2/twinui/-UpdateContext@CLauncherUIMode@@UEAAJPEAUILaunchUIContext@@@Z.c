/*
 * XREFs of ?UpdateContext@CLauncherUIMode@@UEAAJPEAUILaunchUIContext@@@Z @ 0x18018DF00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherUIMode::UpdateContext(CLauncherUIMode *this, struct ILaunchUIContext *a2)
{
  (*(void (__fastcall **)(struct ILaunchUIContext *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *((unsigned int *)this + 30));
  if ( *((_QWORD *)this + 16) )
    (*(void (__fastcall **)(struct ILaunchUIContext *))(*(_QWORD *)a2 + 24LL))(a2);
  return 0LL;
}
