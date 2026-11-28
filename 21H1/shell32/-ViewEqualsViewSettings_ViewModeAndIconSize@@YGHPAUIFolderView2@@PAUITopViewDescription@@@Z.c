/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2C81
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall ViewEqualsViewSettings_ViewModeAndIconSize(int a1, int *a2)
{
  int v3; // ebx
  int v4; // eax
  enum FOLDERLOGICALVIEWMODE v5; // eax
  unsigned int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h] BYREF
  unsigned int v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a1 + 144))(
         *(_DWORD *)(*(_DWORD *)a1 + 144),
         a1,
         &v9,
         &v8) >= 0 )
  {
    v4 = *a2;
    v10 = 3;
    if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v4 + 20))(*(_DWORD *)(v4 + 20), a2, &v10) < 0
      || (v5 = LogicalViewModeFromViewMode((char *)v9), v5 == v10) )
    {
      v3 = 1;
      if ( v10 == 3
        && (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*a2 + 24))(*(_DWORD *)(*a2 + 24), a2, &v7) >= 0 )
      {
        return v8 == v7;
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
