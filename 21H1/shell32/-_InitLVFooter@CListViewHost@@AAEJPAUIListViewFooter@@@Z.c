/*
 * XREFs of ?_InitLVFooter@CListViewHost@@AAEJPAUIListViewFooter@@@Z @ 0x69C051AA
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_InitLVFooter(CListViewHost *this, struct IListViewFooter *a2)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int, HIMAGELIST, _DWORD); // ecx
  HIMAGELIST phimlSmall; // [esp+Ch] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  result = (*(int (__thiscall **)(_DWORD, struct IListViewFooter *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2);
  if ( result >= 0 )
  {
    LoadStringW(g_hinst, 0x5B4Bu, Buffer, 260);
    result = (*(int (__thiscall **)(_DWORD, struct IListViewFooter *, WCHAR *))(*(_DWORD *)a2 + 24))(
               *(_DWORD *)(*(_DWORD *)a2 + 24),
               a2,
               Buffer);
    if ( result >= 0 )
    {
      Shell_GetImageLists(0, &phimlSmall);
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, HIMAGELIST, _DWORD))(**((_DWORD **)this + 128) + 24);
      return v4(v4, *((_DWORD *)this + 128), 4, phimlSmall, 0);
    }
  }
  return result;
}
