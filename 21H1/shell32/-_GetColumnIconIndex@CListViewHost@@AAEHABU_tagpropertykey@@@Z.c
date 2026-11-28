/*
 * XREFs of ?_GetColumnIconIndex@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04B98
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CListViewHost::_GetColumnIconIndex(CListViewHost *this, const struct _tagpropertykey *a2)
{
  int v3; // ebx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, int, int *); // edi
  int v6; // eax
  int v7; // eax
  int v9; // [esp-10h] [ebp-54h]
  size_t v10; // [esp-4h] [ebp-48h]
  int v12; // [esp+10h] [ebp-34h] BYREF
  int v13; // [esp+14h] [ebp-30h]
  int v14; // [esp+3Ch] [ebp-8h] BYREF

  v3 = -1;
  v9 = *((_DWORD *)this + 156);
  if ( (*(int (__thiscall **)(_DWORD, int, int, const struct _tagpropertykey *, int *))(*(_DWORD *)v9 + 108))(
         *(_DWORD *)(*(_DWORD *)v9 + 108),
         v9,
         1,
         a2,
         &v14) >= 0 )
  {
    LODWORD(v10) = 44;
    memset(&v12, 0, v10);
    v4 = *((_DWORD *)this + 128);
    v12 = 1;
    v5 = *(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 244);
    v6 = CListViewHost::_ColumnOrderToIndex(this, v14);
    if ( v5(v5, v4, v6, &v12) >= 0 )
    {
      if ( (v13 & 0x2000000) != 0 )
      {
        v7 = -16751;
        return Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (v13 & 0x400) != 0 )
      {
        v7 = -16749;
        return Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (v13 & 0x200) != 0 )
      {
        v7 = -16750;
        return Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
    }
  }
  return v3;
}
