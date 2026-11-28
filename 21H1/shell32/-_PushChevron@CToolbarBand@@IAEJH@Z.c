/*
 * XREFs of ?_PushChevron@CToolbarBand@@IAEJH@Z @ 0x69CD05B1
 * Callers:
 *     ?_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD033C (-_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CToolbarBand::_PushChevron(CToolbarBand *this, int a2)
{
  __int16 v3[4]; // [esp+0h] [ebp-14h] BYREF
  int v4; // [esp+8h] [ebp-Ch]

  if ( *((_DWORD *)this + 12) == -1 )
    return -2147418113;
  v3[0] = 3;
  v4 = -(a2 != 0) - 1;
  return IUnknown_Exec(*((_DWORD *)this + 1), &IID_IDeskBand, 3, *((_DWORD *)this + 12), v3, 0);
}
