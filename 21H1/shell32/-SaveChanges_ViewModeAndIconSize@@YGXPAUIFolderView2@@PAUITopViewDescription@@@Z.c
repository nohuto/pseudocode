/*
 * XREFs of ?SaveChanges_ViewModeAndIconSize@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE236B
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SaveChanges_ViewModeAndIconSize(int a1, int *a2)
{
  int v3; // esi
  enum FOLDERLOGICALVIEWMODE v4; // eax
  unsigned int v5; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, unsigned int *))(*(_DWORD *)a1 + 144))(
         *(_DWORD *)(*(_DWORD *)a1 + 144),
         a1,
         &v6,
         &v5) >= 0 )
  {
    v3 = *a2;
    v4 = LogicalViewModeFromViewMode((char *)v6);
    (*(void (__thiscall **)(_DWORD, int *, enum FOLDERLOGICALVIEWMODE))(v3 + 112))(*(_DWORD *)(v3 + 112), a2, v4);
    (*(void (__thiscall **)(_DWORD, int *, unsigned int))(*a2 + 116))(*(_DWORD *)(*a2 + 116), a2, v5);
  }
}
