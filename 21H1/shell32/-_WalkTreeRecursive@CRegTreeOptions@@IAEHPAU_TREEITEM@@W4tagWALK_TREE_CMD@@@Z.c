/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UAGJW4tagWALK_TREE_CMD@@@Z @ 0x69B9CB10 (-WalkTree@CRegTreeOptions@@UAGJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SGX$$QA_N@Z @ 0x69A3A07F (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SGX$$QA_N@Z.c)
 *     ??_GtagREGTREEITEMDATA@@QAEPAXI@Z @ 0x69B9A54B (--_GtagREGTREEITEMDATA@@QAEPAXI@Z.c)
 *     ?ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z @ 0x69B9C690 (-ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z @ 0x69B9CBBB (-_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IAEJPAXH@Z @ 0x69B9DA61 (-_SaveCheckStatus@CRegTreeOptions@@IAEJPAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

int __thiscall CRegTreeOptions::_WalkTreeRecursive(CRegTreeOptions *this, struct _TREEITEM *a2, int lParam)
{
  int i; // eax
  int v5; // ebx
  HUSKEY v6; // ecx
  tagREGTREEITEMDATA *v7; // esi
  unsigned int v8; // ecx
  tagREGTREEITEMDATA *v9; // edi
  HWND v11; // [esp-10h] [ebp-58h]
  WPARAM v12; // [esp-8h] [ebp-50h]
  WPARAM v13; // [esp-8h] [ebp-50h]
  WPARAM v14; // [esp-8h] [ebp-50h]
  LPARAM v15; // [esp+0h] [ebp-48h]
  LPARAM v16; // [esp+0h] [ebp-48h]
  int v17; // [esp+10h] [ebp-38h] BYREF
  int v18; // [esp+14h] [ebp-34h]
  char v19; // [esp+1Bh] [ebp-2Dh] BYREF
  _DWORD v20[6]; // [esp+1Ch] [ebp-2Ch] BYREF
  int v21; // [esp+34h] [ebp-14h]
  int v22; // [esp+38h] [ebp-10h]
  int v23; // [esp+3Ch] [ebp-Ch]
  tagREGTREEITEMDATA *v24; // [esp+40h] [ebp-8h]

  HIDWORD(v12) = a2;
  LODWORD(v12) = 4;
  for ( i = SendMessageW((HWND)*((_DWORD *)this + 4), 0x110Au, v12, v15);
        ;
        i = SendMessageW((HWND)*((_DWORD *)this + 4), 0x110Au, v13, v16) )
  {
    v5 = i;
    if ( !i )
      break;
    CRegTreeOptions::_WalkTreeRecursive(this, i, lParam);
    HIDWORD(v13) = v5;
    LODWORD(v13) = 1;
  }
  v20[1] = a2;
  HIDWORD(v14) = v20;
  LODWORD(v14) = 0;
  v11 = (HWND)*((_DWORD *)this + 4);
  memset(&v20[2], 0, 16);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v20[0] = 54;
  SendMessageW(v11, 0x113Eu, v14, v16);
  if ( lParam )
  {
    if ( lParam != 1 )
    {
      if ( (unsigned int)(lParam - 2) > 1 )
        return 1;
      v6 = *(HUSKEY *)v24;
      if ( v21 )
      {
        if ( v21 == 1 )
        {
LABEL_11:
          v18 = 0;
          goto LABEL_13;
        }
        if ( v21 != 2 )
        {
          if ( v21 != 3 )
            return 1;
          goto LABEL_11;
        }
      }
      v18 = 1;
LABEL_13:
      v17 = 0;
      CRegTreeOptions::_GetCheckStatus(this, v6, &v17, lParam == 2);
      if ( v18 != v17 )
        CRegTreeOptions::ToggleItem((HWND *)this, a2);
      return 1;
    }
    v7 = v24;
    if ( v24 )
    {
      SHRegCloseUSKey(*(HUSKEY *)v24);
      tagREGTREEITEMDATA::`scalar deleting destructor'(v7, v8);
    }
  }
  else
  {
    v9 = v24;
    if ( *((_DWORD *)v24 + 2) )
    {
      if ( !v21 || v21 == 2 )
      {
        CRegTreeOptions::_SaveCheckStatus((GUID *)this, *(HUSKEY *)v24, 1);
      }
      else if ( v21 == 1 )
      {
        CRegTreeOptions::_SaveCheckStatus((GUID *)this, *(HUSKEY *)v24, 0);
      }
      *((_DWORD *)v9 + 2) = 0;
      if ( *((_DWORD *)v9 + 3) && _wcsstr(*((const wchar_t **)v9 + 3), L"FriendlyDates") )
      {
        if ( !v21 || v21 == 2 )
          LOBYTE(v5) = 1;
        v19 = v5;
        FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>(&v19);
      }
    }
  }
  return 1;
}
