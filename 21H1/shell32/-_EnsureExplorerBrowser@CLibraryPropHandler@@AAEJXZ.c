/*
 * XREFs of ?_EnsureExplorerBrowser@CLibraryPropHandler@@AAEJXZ @ 0x69CA07A9
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLibraryPropHandler::_EnsureExplorerBrowser(CLibraryPropHandler *this)
{
  HRESULT result; // eax
  _DWORD *v3; // edi
  HWND DlgItem; // eax
  _DWORD **v5; // ecx
  void *v6; // [esp+10h] [ebp-20h] BYREF
  tagRECT Rect; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD v8[2]; // [esp+24h] [ebp-Ch] BYREF

  result = 0;
  v3 = (_DWORD *)((char *)this + 312);
  if ( !*((_DWORD *)this + 78) )
  {
    result = SHCoCreateInstance(
               0,
               &CLSID_ExplorerBrowser,
               0,
               &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (void **)this + 78);
    if ( result >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v3)(
             **(_DWORD **)*v3,
             *v3,
             &_GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f,
             &v6) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v6 + 12))(
          *(_DWORD *)(*(_DWORD *)v6 + 12),
          v6,
          4,
          4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      DlgItem = GetDlgItem(*((HWND *)this + 89), 34657);
      GetWindowRect(DlgItem, &Rect);
      MapWindowPoints(0, *((HWND *)this + 89), (LPPOINT)&Rect, 2u);
      v5 = (_DWORD **)*v3;
      v8[0] = 4;
      v8[1] = 298844224;
      return ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, tagRECT *, _DWORD *))(*v5)[3])(
               (*v5)[3],
               v5,
               *((_DWORD *)this + 89),
               &Rect,
               v8);
    }
  }
  return result;
}
