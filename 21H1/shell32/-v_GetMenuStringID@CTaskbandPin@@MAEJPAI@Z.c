/*
 * XREFs of ?v_GetMenuStringID@CTaskbandPin@@MAEJPAI@Z @ 0x69BA0A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CTaskbandPin::v_GetMenuStringID(CTaskbandPin *this, unsigned int *a2)
{
  if ( SHWindowsPolicy(POLID_NoPinningToTaskbar) )
    return -2147024891;
  *a2 = *((_DWORD *)this + 11) + 5386;
  return 0;
}
