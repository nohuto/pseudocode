/*
 * XREFs of ?GetScaleFactor@CAppListTileElement@@UAG?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x102B4AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CAppListTileElement::GetScaleFactor(int this)
{
  return CLauncherSettings::GetScaleFactorForPart(this);
}
