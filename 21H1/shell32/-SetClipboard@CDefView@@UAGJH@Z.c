/*
 * XREFs of ?SetClipboard@CDefView@@UAGJH@Z @ 0x69A45200
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::SetClipboard(CDefView *this, int a2)
{
  int v2; // ecx
  HWND v3; // eax

  if ( a2 && (*((_BYTE *)this + 440) & 8) == 0 )
  {
    v2 = *((_DWORD *)this + 192);
    if ( v2 && !(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 176))(*(_DWORD *)(*(_DWORD *)v2 + 176), v2, 1) )
      *((_DWORD *)this + 110) |= 4u;
    if ( (*((_BYTE *)this + 440) & 4) != 0 )
    {
      v3 = SetClipboardViewer(*((HWND *)this + 86));
      *((_DWORD *)this + 110) |= 8u;
      *((_DWORD *)this + 118) = v3;
    }
  }
  return 0;
}
