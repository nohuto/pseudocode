/*
 * XREFs of ?WalkTree@CRegTreeOptions@@UAGJW4tagWALK_TREE_CMD@@@Z @ 0x69B9CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 */

LRESULT __stdcall CRegTreeOptions::WalkTree(int a1, int a2)
{
  LRESULT result; // rax
  int v3; // esi
  WPARAM v4; // [esp-8h] [ebp-18h]
  LPARAM v5; // [esp+0h] [ebp-10h]
  LPARAM v6; // [esp+0h] [ebp-10h]

  for ( result = SendMessageW((HWND)*(_DWORD *)(a1 + 16), 0x110Au, 0LL, v5);
        ;
        result = SendMessageW((HWND)*(_DWORD *)(a1 + 16), 0x110Au, v4, v6) )
  {
    v3 = result;
    if ( !(_DWORD)result )
      break;
    CRegTreeOptions::_WalkTreeRecursive(a1, result, a2);
    HIDWORD(v4) = v3;
    LODWORD(v4) = 1;
  }
  return result;
}
