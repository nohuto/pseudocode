/*
 * XREFs of ?_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ECD7
 * Callers:
 *     ?s_subclassBaseProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F230 (-s_subclassBaseProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

int __userpurge CDropListControlBase::_SubclassBaseWndProc@<eax>(
        HWND a1@<edx>,
        int *a2@<ecx>,
        CDropListControlBase *this,
        HWND hWnd,
        UINT uMsg,
        unsigned int a6,
        int a7)
{
  int v8; // esi
  int v10; // eax
  int v11; // ecx
  __int128 _0; // [esp+0h] [ebp-Ch]
  LPARAM v14; // [esp+0h] [ebp-Ch]

  v8 = 1;
  if ( this == (CDropListControlBase *)2 )
  {
    RemoveWindowSubclass((HWND)0x100, (SUBCLASSPROC)_0, *(UINT_PTR *)((char *)&_0 + 4));
  }
  else
  {
    if ( this == (CDropListControlBase *)5 )
    {
      v8 = DefSubclassProc(hWnd, uMsg, _0, *((LPARAM *)&_0 + 1));
      SendMessageW((HWND)a2[51], 0x1701u, 0x1EuLL, v14);
      return v8;
    }
    if ( this == (CDropListControlBase *)273 && HIWORD(hWnd) == 9 )
    {
      v10 = *a2;
      a2[12] = 1;
      (*(void (__thiscall **)(int *))(v10 + 32))(a2);
      v11 = a2[10];
      if ( v11 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, 0);
      v8 = 1;
    }
  }
  if ( IsWindow(a1) )
    return DefSubclassProc(hWnd, uMsg, _0, *((LPARAM *)&_0 + 1));
  return v8;
}
