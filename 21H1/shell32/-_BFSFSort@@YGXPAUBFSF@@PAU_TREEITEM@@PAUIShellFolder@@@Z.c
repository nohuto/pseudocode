/*
 * XREFs of ?_BFSFSort@@YGXPAUBFSF@@PAU_TREEITEM@@PAUIShellFolder@@@Z @ 0x69ABC8FC
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _BFSFSort(int a1@<edx>, int a2@<ecx>, struct BFSF *a3, struct _TREEITEM *a4, struct IShellFolder *a5)
{
  LRESULT v6; // rax
  WPARAM v7; // [esp-8h] [ebp-24h]
  LPARAM v8; // [esp+0h] [ebp-1Ch]
  _DWORD v9[3]; // [esp+Ch] [ebp-10h] BYREF

  v9[0] = a1;
  v9[1] = _BFSFTreeCompare;
  (*(void (__thiscall **)(_DWORD, struct BFSF *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  v9[2] = a3;
  HIDWORD(v7) = v9;
  LODWORD(v7) = 0;
  v6 = SendMessageW((HWND)*(_DWORD *)(a2 + 36), 0x1115u, v7, v8);
  (*(void (__fastcall **)(_DWORD, _DWORD, struct BFSF *))(*(_DWORD *)a3 + 8))(
    *(_DWORD *)(*(_DWORD *)a3 + 8),
    HIDWORD(v6),
    a3);
}
