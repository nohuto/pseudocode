/*
 * XREFs of ?InternalClose@ClientDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x69D04300
 * Callers:
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::ClientDC::InternalClose(Microsoft::WRL::Wrappers::ClientDC *this)
{
  return ReleaseDC(*((HWND *)this + 2), *((HDC *)this + 1)) != 0;
}
