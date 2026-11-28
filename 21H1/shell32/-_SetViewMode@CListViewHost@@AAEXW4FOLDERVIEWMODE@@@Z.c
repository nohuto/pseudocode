/*
 * XREFs of ?_SetViewMode@CListViewHost@@AAEXW4FOLDERVIEWMODE@@@Z @ 0x6994BF6C
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 */

void __thiscall CListViewHost::_SetViewMode(CListViewHost *this, enum FOLDERVIEWMODE a2)
{
  int v3; // esi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // [esp-4h] [ebp-Ch]
  enum FOLDERVIEWMODE v10; // [esp+0h] [ebp-8h]

  *((_DWORD *)this + 154) = a2;
  v3 = 2;
  *((_DWORD *)this + 155) = LogicalViewModeFromViewMode(v10);
  v5 = v4 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        v3 = 1;
        goto LABEL_7;
      }
      v8 = v7 - 2;
      if ( v8 && v8 != 2 )
      {
        v3 = 0;
        goto LABEL_7;
      }
      v9 = 4;
    }
    else
    {
      v9 = 3;
    }
    v3 = v9;
  }
LABEL_7:
  (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 128) + 120))(
    *(_DWORD *)(**((_DWORD **)this + 128) + 120),
    *((_DWORD *)this + 128),
    v3);
}
