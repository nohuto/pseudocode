/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ @ 0x69CA131F
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 */

void __thiscall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int v2; // ebx
  int v3; // eax
  UINT v4; // eax
  _WORD *v5; // ecx
  __int16 v6; // ax
  HICON IconW; // eax
  void *v8; // [esp-4h] [ebp-24h]
  unsigned int v9; // [esp+0h] [ebp-20h]
  unsigned __int16 *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp-10h]
  void *v13; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  v11 = 0;
  v2 = 260;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 76))(
         ***((_DWORD ***)this + 76),
         *((_DWORD *)this + 76),
         &_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v13) < 0 )
    goto LABEL_11;
  if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v13 + 24))(
         *(_DWORD *)(*(_DWORD *)v13 + 24),
         v13,
         &pv) < 0 )
  {
    v12 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v13 + 28))(
            *(_DWORD *)(*(_DWORD *)v13 + 28),
            v13,
            &pv);
    if ( v12 >= 0 )
    {
      v3 = StringCchCopyW(260, (char *)this + 392, (unsigned __int16 *)pv, v9, v10);
      v8 = pv;
      v12 = v3;
      *((_DWORD *)this + 228) = 0;
      v11 = 1;
      CoTaskMemFree(v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  else
  {
    v12 = StringCchCopyW(260, (char *)this + 392, (unsigned __int16 *)pv, v9, v10);
    if ( v12 >= 0 )
      *((_DWORD *)this + 228) = PathParseIconLocationW((LPWSTR)this + 196);
    CoTaskMemFree(pv);
  }
  if ( v12 < 0 )
  {
LABEL_11:
    v5 = (_WORD *)((char *)this + 392);
    do
    {
      if ( v2 == -2147483386 )
        break;
      v6 = *(_WORD *)((char *)v5 + (char *)L"%SystemRoot%\\System32\\imageres.dll" - ((char *)this + 392));
      if ( !v6 )
        break;
      *v5++ = v6;
      --v2;
    }
    while ( v2 );
    if ( !v2 )
      --v5;
    *v5 = 0;
    v4 = -1001;
    *((_DWORD *)this + 228) = -1001;
  }
  else
  {
    v4 = *((_DWORD *)this + 228);
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 196, v4);
  if ( IconW )
    ReplaceDlgIcon((HWND)IconW, v9, (HICON)v10);
  if ( v11 )
    *((_WORD *)this + 196) = 0;
}
