/*
 * XREFs of ?_GetVisibleSlotCount@CDefView@@AAEHXZ @ 0x69A4D53D
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UAGJPAI@Z @ 0x698B1F90 (-GetMaxItemCount@CDefView@@UAGJPAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDefView::_GetVisibleSlotCount(CDefView *this)
{
  int v1; // ecx
  unsigned int v2; // eax
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 195);
  if ( v1
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 40))(
         *(_DWORD *)(*(_DWORD *)v1 + 40),
         v1,
         &v5) >= 0 )
  {
    v2 = v5;
  }
  else
  {
    v2 = 0;
  }
  v3 = 30;
  if ( v2 >= 0x1E )
    return v2;
  return v3;
}
