/*
 * XREFs of ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAD9EB (-_ChangeFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _PickIconDlgWithTitle@24 @ 0x69A1273B (_PickIconDlgWithTitle@24.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 */

int __thiscall CFolderCustomize::_ProcessIconChange(CFolderCustomize *this, const unsigned __int16 *a2, HWND a3)
{
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, UINT *); // ecx
  HICON IconW; // esi
  unsigned int v8; // [esp+0h] [ebp-220h]
  unsigned int v9; // [esp+0h] [ebp-220h]
  unsigned __int16 *v10; // [esp+4h] [ebp-21Ch]
  HICON v11; // [esp+4h] [ebp-21Ch]
  int v12; // [esp+Ch] [ebp-214h]
  UINT nIconIndex; // [esp+10h] [ebp-210h] BYREF
  WCHAR pszExeFileName[260]; // [esp+14h] [ebp-20Ch] BYREF

  nIconIndex = -1;
  pszExeFileName[0] = 0;
  v4 = PickIconDlgWithTitle((int)a3, (int)a2, 1, pszExeFileName, 260, &nIconIndex);
  v12 = v4;
  *((_DWORD *)this + 270) = v4;
  if ( !v4 )
  {
    IconW = ExtractIconW(g_hinst, pszExeFileName, nIconIndex);
    if ( IconW )
    {
      if ( StringCchCopyW(260, (char *)this + 556, pszExeFileName, v8, v10) >= 0 )
      {
        *((_DWORD *)this + 269) = nIconIndex;
        ReplaceDlgIcon((HWND)IconW, v9, v11);
        return v12;
      }
      DestroyIcon(IconW);
    }
    goto LABEL_12;
  }
  if ( v4 == 1 )
  {
    if ( CFolderCustomize::_RestoreSpecialFolder(this, a3) )
    {
      *((_DWORD *)this + 270) = 0;
      return v12;
    }
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, UINT *))(**((_DWORD **)this + 8) + 20);
    if ( v5(v5, *((_DWORD *)this + 8), &nIconIndex) >= 0 )
    {
      ReplaceDlgIcon((HWND)nIconIndex, v8, (HICON)v10);
      return v12;
    }
LABEL_12:
    *((_DWORD *)this + 270) = -2147023673;
  }
  return v12;
}
