/*
 * XREFs of ?Shutdown@CBacklightController@@QAEXXZ @ 0x102A8336
 * Callers:
 *     ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371 (--0InputGlobalToolHandler@@QAE@XZ.c)
 *     ??1InputGlobalToolHandler@@QAE@XZ @ 0x102A70FD (--1InputGlobalToolHandler@@QAE@XZ.c)
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CBacklightController::Shutdown(HPOWERNOTIFY *this)
{
  if ( this[4] )
  {
    PowerSettingUnregisterNotification(this[4]);
    this[4] = 0;
    if ( this[3] )
    {
      PowerSettingUnregisterNotification(this[3]);
      this[3] = 0;
    }
  }
}
