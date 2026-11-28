/*
 * XREFs of ?GetScaleFactorForRect@@YG?AW4DEVICE_SCALE_FACTOR@@ABUtagRECT@@@Z @ 0x102E1B96
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z @ 0x102E0B19 (-GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x102E466F (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x102E46E2 (_anonymous_namespace_--ScaleRawToEffective.c)
 * Callees:
 *     <none>
 */

int __thiscall GetScaleFactorForRect(const RECT *this)
{
  HMONITOR v1; // eax
  int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = 100;
  v1 = MonitorFromRect(this, 0);
  if ( v1 )
    GetScaleFactorForMonitor(v1, &v3);
  return v3;
}
