/*
 * XREFs of ?v_WndProc@CMenuSite@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD1170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CMenuSite@@UAGKXZ @ 0x69CD0ED0 (-Release@CMenuSite@@UAGKXZ.c)
 *     ?ForwardEraseBackground@@YGHPAUHWND__@@PAUHDC__@@@Z @ 0x69CDB553 (-ForwardEraseBackground@@YGHPAUHWND__@@PAUHDC__@@@Z.c)
 */

int __thiscall CMenuSite::v_WndProc(CMenuSite *this, HWND hWnd, UINT Msg, WPARAM a4)
{
  CMenuSite *v5; // ecx
  HWND v6; // edi
  _DWORD **v8; // ecx
  int v9; // ecx
  void (__thiscall *v10)(_DWORD, _DWORD, HWND, UINT, _DWORD, _DWORD, int *); // ecx
  LPARAM v11; // [esp+0h] [ebp-34h]
  void *v12; // [esp+18h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+1Ch] [ebp-18h] BYREF
  int v14; // [esp+2Ch] [ebp-8h] BYREF

  v14 = 0;
  ++*((_DWORD *)this + 7);
  v5 = (CMenuSite *)((char *)this - 28);
  v6 = (HWND)HIDWORD(a4);
  switch ( Msg )
  {
    case 5u:
      v8 = (_DWORD **)*((_DWORD *)this + 3);
      if ( v8
        && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v8)(
             **v8,
             v8,
             &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
             &v12) >= 0 )
      {
        memset(&Rect, 0, sizeof(Rect));
        GetClientRect(*((HWND *)this + 1), &Rect);
        (*(void (__thiscall **)(_DWORD, void *, tagRECT *))(*(_DWORD *)v12 + 28))(
          *(_DWORD *)(*(_DWORD *)v12 + 28),
          v12,
          &Rect);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      v6 = hWnd;
      v14 = 1;
      break;
    case 0x14u:
      v14 = ForwardEraseBackground((HWND)v11, (HDC)HIDWORD(v11));
      v6 = hWnd;
      break;
    case 0x4Eu:
      v6 = (HWND)*(_DWORD *)HIDWORD(a4);
      break;
    case 0x111u:
      break;
    default:
      CMenuSite::Release(v5);
      return DefWindowProcW(hWnd, Msg, a4, v11);
  }
  if ( v6 )
  {
    v9 = *((_DWORD *)this + 5);
    if ( v9 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v9 + 16))(*(_DWORD *)(*(_DWORD *)v9 + 16), v9, v6) )
      {
        v10 = *(void (__thiscall **)(_DWORD, _DWORD, HWND, UINT, _DWORD, _DWORD, int *))(**((_DWORD **)this + 5) + 12);
        v10(v10, *((_DWORD *)this + 5), v6, Msg, a4, HIDWORD(a4), &v14);
      }
    }
  }
  CMenuSite::Release((CMenuSite *)((char *)this - 28));
  return v14;
}
