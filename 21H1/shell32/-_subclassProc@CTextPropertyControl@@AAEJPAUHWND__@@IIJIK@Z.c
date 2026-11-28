/*
 * XREFs of ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD
 * Callers:
 *     ?s_subclassProc@CTextPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F340 (-s_subclassProc@CTextPropertyControl@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8E00 (-QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z @ 0x69BE73EE (-HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z @ 0x69BE77BA (-OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z.c)
 */

int __userpurge CTextPropertyControl::_subclassProc@<eax>(
        CTextPropertyControl *this@<ecx>,
        int a2@<edi>,
        HWND a3,
        unsigned int a4,
        HWND hWnd,
        UINT uMsg,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v10; // ecx
  LONG WindowLongW; // eax
  __int128 v12; // [esp-4h] [ebp-14h] BYREF

  if ( CPropertyControlBase::HandleExpandCollapse(this, a3, a4, (unsigned int)this, (int)this, (int *)&v12 + 3) )
    return HIDWORD(v12);
  v10 = 256;
  LODWORD(v12) = a2;
  if ( a4 > 0x100 )
  {
    if ( a4 != 257 )
    {
      if ( a4 == 258 )
        goto LABEL_31;
      if ( a4 != 261 )
      {
        if ( a4 != 262 && a4 != 265 )
          return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
LABEL_31:
        if ( !*((_DWORD *)this + 60) )
          return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
        return 0;
      }
    }
    if ( !*((_DWORD *)this + 60) )
      return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
    *((_DWORD *)this + 60) = 0;
    return 0;
  }
  if ( a4 != 256 )
  {
    switch ( a4 )
    {
      case 2u:
        RemoveWindowSubclass((HWND)0x100, (SUBCLASSPROC)v12, *(UINT_PTR *)((char *)&v12 + 4));
        *((_DWORD *)this + 16) = 0;
        return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
      case 5u:
        WindowLongW = GetWindowLongW(a3, -16);
        if ( (WindowLongW & 0xFFDFEF7B | (*((_DWORD *)this + 58) != 0 ? 270536708 : 268435584)) != WindowLongW )
        {
          SetWindowLongW(a3, -16, WindowLongW & 0xFFDFEF7B | (*((_DWORD *)this + 58) != 0 ? 270536708 : 268435584));
          SetWindowPos(a3, 0, 0, 0, 0, 0, 0x37u);
          SendMessageW(a3, 0xB7u, 0LL, v12);
        }
        return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
      case 7u:
        if ( *((_DWORD *)this + 56) )
          return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
        CPropertyControlBase::QueryInterface(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v12 + 3);
        IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), HIDWORD(v12), 1);
        break;
      case 8u:
        if ( *((_DWORD *)this + 56) || hWnd == *((HWND *)this + 15) )
          return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
        CPropertyControlBase::QueryInterface(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v12 + 3);
        IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), HIDWORD(v12), 0);
        break;
      case 0x87u:
        return 4;
      default:
        return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(v12) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(v12) + 8),
      HIDWORD(v12));
    return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
  }
  if ( *((_DWORD *)this + 57) && hWnd == (HWND)13 && GetKeyState(16) < 0
    || !CPropertyControlBase::OnActiveKeyDown(this, (HWND)v10, (unsigned int)hWnd, v10, v10) )
  {
    return DefSubclassProc(hWnd, uMsg, v12, *((LPARAM *)&v12 + 1));
  }
  *((_DWORD *)this + 60) = 1;
  return 0;
}
