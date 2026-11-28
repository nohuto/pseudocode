/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AAEJPAIPAH@Z @ 0x69A4C5AE
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFirstSortColumn@CDefView@@UAGJPAUSORTCOLUMN@@@Z @ 0x69A3ECC0 (-GetFirstSortColumn@CDefView@@UAGJPAUSORTCOLUMN@@@Z.c)
 */

int __thiscall CDefView::_GetFirstSortColumnIndex(CDefView *this, unsigned int *a2, int *a3)
{
  int result; // eax
  struct SORTCOLUMN v5; // [esp+Ch] [ebp-1Ch] BYREF

  result = CDefView::GetFirstSortColumn((CDefView *)((char *)this + 212), &v5);
  if ( result >= 0 )
  {
    *a3 = v5.direction;
    return (*(int (__thiscall **)(_DWORD, _DWORD, int, struct SORTCOLUMN *, unsigned int *))(**((_DWORD **)this + 211)
                                                                                           + 108))(
             *(_DWORD *)(**((_DWORD **)this + 211) + 108),
             *((_DWORD *)this + 211),
             1,
             &v5,
             a2);
  }
  return result;
}
