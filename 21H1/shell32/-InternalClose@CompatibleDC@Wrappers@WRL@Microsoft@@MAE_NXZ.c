/*
 * XREFs of ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x69D04320
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(HDC *this)
{
  return DeleteDC(this[1]);
}
