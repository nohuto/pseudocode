/*
 * XREFs of _ShowMountedVolumeProperties@8 @ 0x69B823F7
 * Callers:
 *     ?_ShowMountedVolumeProperties@@YGHPBGPAUHWND__@@@Z @ 0x69A59315 (-_ShowMountedVolumeProperties@@YGHPBGPAUHWND__@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 */

BOOL __fastcall ShowMountedVolumeProperties(unsigned __int16 *a1, HWND hWnd)
{
  HRESULT v4; // edi
  size_t v6; // [esp-4h] [ebp-228h]
  unsigned int v7; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-220h]
  void *v9; // [esp+Ch] [ebp-218h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+14h] [ebp-210h] BYREF

  v4 = CoCreateInstance(&CLSID_MountedVolume, 0, 3u, &_GUID_12518492_00b2_11d2_9fa5_9e3420524153, &ppv);
  if ( v4 >= 0 )
  {
    v4 = StringCchCopyW(261, (char *)pszPath, a1, v7, v8);
    if ( v4 >= 0 )
    {
      LODWORD(v6) = 261;
      v4 = PathCchAddBackslash(pszPath, v6);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               pszPath);
        if ( v4 >= 0 )
        {
          v4 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_0000010e_0000_0000_c000_000000000046,
                 &v9);
          if ( v4 >= 0 )
          {
            EnableWindow(hWnd, 0);
            v4 = MountPointProperties((IDataObject *)v9);
            EnableWindow(hWnd, 1);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4 >= 0;
}
