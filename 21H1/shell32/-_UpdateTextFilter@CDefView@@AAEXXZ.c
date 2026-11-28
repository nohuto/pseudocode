/*
 * XREFs of ?_UpdateTextFilter@CDefView@@AAEXXZ @ 0x6994890A
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C (-_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection.c)
 *     ?_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4B9E3 (-_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z @ 0x69A4CF58 (-_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z.c)
 */

void __thiscall CDefView::_UpdateTextFilter(CDefView *this)
{
  _WORD *v2; // eax
  int (__thiscall *v3)(_DWORD, _DWORD, HLOCAL, unsigned int); // ecx
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 126) )
  {
    v2 = (_WORD *)*((_DWORD *)this + 164);
    if ( v2 )
    {
      if ( *v2 && CDefView::_GetPropertyKeysForTextFilter(this, (struct _tagpropertykey **)&hMem, &v4) >= 0 )
      {
        v3 = *(int (__thiscall **)(_DWORD, _DWORD, HLOCAL, unsigned int))(**((_DWORD **)this + 146) + 40);
        if ( v3(v3, *((_DWORD *)this + 146), hMem, v4) >= 0 )
          *((_DWORD *)this + 126) = 0;
        LocalFree(hMem);
      }
    }
  }
}
