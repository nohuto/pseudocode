/*
 * XREFs of ?_GetTitleResId@CDevicesFlow@@EAEIXZ @ 0x1036FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __thiscall CDevicesFlow::_GetTitleResId(CDevicesFlow *this)
{
  switch ( *((_DWORD *)this + 10) )
  {
    case 1:
      return 9521;
    case 2:
      return 9523;
    case 4:
      return 9524;
    case 8:
      return 9522;
  }
  return 9520;
}
