/*
 * XREFs of ?_DoContextMenu@CDefView@@AAEXK@Z @ 0x69A4A95D
 * Callers:
 *     ?_OnContextMenu@CDefView@@AAEXJ@Z @ 0x69A50250 (-_OnContextMenu@CDefView@@AAEXJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_DoContextMenu(CDefView *this, unsigned int a2)
{
  _DWORD v3[2]; // [esp+4h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 195)
    && !SHRestrictionLookup(
          0x4000000,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && ((*((_DWORD *)this + 113) & 0x10000000) == 0
     || !SHRestrictionLookup(64, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber)) )
  {
    v3[0] = (__int16)a2;
    v3[1] = SHIWORD(a2);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**((_DWORD **)this + 195) + 148))(
      *(_DWORD *)(**((_DWORD **)this + 195) + 148),
      *((_DWORD *)this + 195),
      a2 != -1 ? v3 : 0);
  }
}
