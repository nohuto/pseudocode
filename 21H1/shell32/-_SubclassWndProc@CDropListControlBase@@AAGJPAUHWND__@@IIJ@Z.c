/*
 * XREFs of ?_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ED9C
 * Callers:
 *     ?s_subclassProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F290 (-s_subclassProc@CDropListControlBase@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z @ 0x69BE77BA (-OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z.c)
 */

int __userpurge CDropListControlBase::_SubclassWndProc@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        CDropListControlBase *this,
        WPARAM wParam,
        unsigned int a5,
        int a6)
{
  __int128 v8; // [esp+0h] [ebp-14h] BYREF

  HIDWORD(v8) = a1;
  if ( this == (CDropListControlBase *)2 )
  {
    RemoveWindowSubclass((HWND)0x100, (SUBCLASSPROC)v8, *(UINT_PTR *)((char *)&v8 + 4));
    *((_DWORD *)a2 + 51) = 0;
    return DefSubclassProc((HWND)wParam, HIDWORD(wParam), v8, *((LPARAM *)&v8 + 1));
  }
  if ( this == (CDropListControlBase *)7 )
  {
    if ( !*((_DWORD *)a2 + 52) )
    {
      (**(void (__thiscall ***)(_DWORD, HWND, GUID *, char *))a2)(
        **(_DWORD **)a2,
        a2,
        &_GUID_00000000_0000_0000_c000_000000000046,
        (char *)&v8 + 12);
      IUnknown_OnFocusChangeIS(*((_DWORD *)a2 + 1), HIDWORD(v8), 1);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(v8) + 8))(
        *(_DWORD *)(*(_DWORD *)HIDWORD(v8) + 8),
        HIDWORD(v8));
    }
    return DefSubclassProc((HWND)wParam, HIDWORD(wParam), v8, *((LPARAM *)&v8 + 1));
  }
  if ( this != (CDropListControlBase *)8 )
  {
    if ( this == (CDropListControlBase *)135 )
      return 4;
    if ( this == (CDropListControlBase *)256
      && (_DWORD)wParam != 13
      && CPropertyControlBase::OnActiveKeyDown((CPropertyControlBase *)a2, a2, wParam, (int)a2, (unsigned int)a2) )
    {
      return 0;
    }
    return DefSubclassProc((HWND)wParam, HIDWORD(wParam), v8, *((LPARAM *)&v8 + 1));
  }
  if ( !*((_DWORD *)a2 + 52) && (_DWORD)wParam != *((_DWORD *)a2 + 15) )
  {
    (**(void (__thiscall ***)(_DWORD, HWND, GUID *, char *))a2)(
      **(_DWORD **)a2,
      a2,
      &_GUID_00000000_0000_0000_c000_000000000046,
      (char *)&v8 + 12);
    IUnknown_OnFocusChangeIS(*((_DWORD *)a2 + 1), HIDWORD(v8), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(v8) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(v8) + 8),
      HIDWORD(v8));
    PostMessageW(*((HWND *)a2 + 15), 8u, wParam, v8);
    return 0;
  }
  return DefSubclassProc((HWND)wParam, HIDWORD(wParam), v8, *((LPARAM *)&v8 + 1));
}
