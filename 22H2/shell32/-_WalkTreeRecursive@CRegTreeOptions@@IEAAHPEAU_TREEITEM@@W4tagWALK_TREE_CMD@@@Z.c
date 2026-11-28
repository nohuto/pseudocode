/*
 * XREFs of ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803CA730
 * Callers:
 *     ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z @ 0x1803C9250 (-WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803CA730 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x180203AC8 (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1803C8D20 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1803C93AC (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x1803CA620 (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1803CA730 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_WalkTreeRecursive(HWND *a1, struct _TREEITEM *a2, unsigned int a3)
{
  LRESULT v6; // rax
  int v7; // ebx
  LPARAM v8; // r14
  HWND v9; // rcx
  void *v10; // rdx
  int v11; // r14d
  _QWORD *v12; // rdi
  void *v13; // rcx
  void *v14; // rdi
  int v15; // r8d
  const wchar_t *v16; // rcx
  char v18[4]; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+24h] [rbp-4Ch] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v21; // [rsp+38h] [rbp-38h]
  __int128 v22; // [rsp+48h] [rbp-28h]
  void *v23; // [rsp+58h] [rbp-18h]

  v6 = SendMessageW(a1[4], 0x110Au, 4uLL, (LPARAM)a2);
  v7 = 0;
  while ( 1 )
  {
    v8 = v6;
    if ( !v6 )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, v6, a3);
    v6 = SendMessageW(a1[4], 0x110Au, 1uLL, v8);
  }
  v9 = a1[4];
  lParam[0] = 54LL;
  lParam[1] = (LPARAM)a2;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  SendMessageW(v9, 0x113Eu, 0LL, (LPARAM)lParam);
  if ( !a3 )
  {
    v14 = v23;
    if ( !*((_DWORD *)v23 + 3) )
      return 1LL;
    if ( (DWORD1(v22) & 0xFFFFFFFD) != 0 )
    {
      if ( DWORD1(v22) != 1 )
      {
LABEL_25:
        v16 = (const wchar_t *)*((_QWORD *)v14 + 2);
        *((_DWORD *)v14 + 3) = 0;
        if ( v16 && wcsstr(v16, L"FriendlyDates") )
        {
          v18[0] = (DWORD1(v22) & 0xFFFFFFFD) == 0;
          FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>(v18);
        }
        return 1LL;
      }
      v15 = 0;
    }
    else
    {
      v15 = 1;
    }
    CRegTreeOptions::_SaveCheckStatus((CRegTreeOptions *)a1, *(void **)v23, v15);
    goto LABEL_25;
  }
  if ( a3 != 1 )
  {
    if ( a3 - 2 > 1 )
      return 1LL;
    v10 = *(void **)v23;
    if ( DWORD1(v22) )
    {
      if ( DWORD1(v22) == 1 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_13;
      }
      if ( DWORD1(v22) != 2 )
      {
        if ( DWORD1(v22) != 3 )
          return 1LL;
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_13:
    v19 = 0;
    LOBYTE(v7) = a3 == 2;
    CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)a1, v10, &v19, v7);
    if ( v11 != v19 )
      CRegTreeOptions::ToggleItem(a1, a2);
    return 1LL;
  }
  v12 = v23;
  if ( v23 )
  {
    SHRegCloseUSKey(*(HUSKEY *)v23);
    v13 = (void *)v12[2];
    if ( v13 )
      CoTaskMemFree(v13);
    CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x18);
  }
  return 1LL;
}
