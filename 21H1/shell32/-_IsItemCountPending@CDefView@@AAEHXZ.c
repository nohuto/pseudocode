/*
 * XREFs of ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D
 * Callers:
 *     ?GetStatus@CDefView@@UAGJPAW4DEFVIEWSTATUS@@@Z @ 0x698B6590 (-GetStatus@CDefView@@UAGJPAW4DEFVIEWSTATUS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC (-_ClearDelaySelectedItems@CDefView@@AAEXXZ.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51798 (-_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

IUnknown_vtbl *__thiscall CDefView::_IsItemCountPending(IUnknown *this)
{
  IUnknown_vtbl *v2; // ecx
  BOOL v3; // eax
  IUnknown_vtbl *v4; // ecx
  _BYTE v6[4]; // [esp+8h] [ebp-10h] BYREF
  _BYTE v7[4]; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF

  if ( !this[200].__vftable || !this[201].__vftable )
  {
    v2 = this[197].__vftable;
    if ( v2 )
    {
      if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, int, _BYTE *, int *, _BYTE *))v2->QueryInterface + 4))(
             *((_DWORD *)v2->QueryInterface + 4),
             v2,
             1,
             1,
             v6,
             &v8,
             v7) >= 0 )
      {
        v3 = v8 != 1;
        this[200].__vftable = (IUnknown_vtbl *)v3;
        if ( v3 )
        {
          v4 = this[195].__vftable;
          if ( v4 )
          {
            if ( !(*((int (__thiscall **)(_DWORD, IUnknown_vtbl *))v4->QueryInterface + 13))(
                    *((_DWORD *)v4->QueryInterface + 13),
                    this[195].__vftable) )
            {
              this[201].__vftable = (IUnknown_vtbl *)1;
              TrackOperation(this, (int)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return this[200].__vftable;
}
