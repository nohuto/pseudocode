/*
 * XREFs of ?GetState@CDrivesDefragmentCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CDrives_EnablePropertiesTools@@YGHPBGH@Z @ 0x69ADA18A (-CDrives_EnablePropertiesTools@@YGHPBGH@Z.c)
 *     ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AAEJXZ @ 0x69ADBD5A (-_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AAEJXZ.c)
 */

int __stdcall CDrivesDefragmentCommand::GetState(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, LPCWSTR *); // edi
  UINT DriveTypeW; // eax
  unsigned int v9; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  LPCWSTR lpRootPathName[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  v9 = 0;
  *a4 = 1;
  *((_DWORD *)this + 143) = -1;
  if ( a2 )
  {
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
           a2->lpVtbl->GetCount,
           a2,
           &v9);
    if ( v4 >= 0 )
    {
      if ( v9 )
      {
        v10 = 0;
        v12 = 0;
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, void **))a2->lpVtbl->GetItemAt)(
               a2->lpVtbl->GetItemAt,
               a2,
               0,
               &v10);
        if ( v4 >= 0 )
        {
          lpRootPathName[0] = 0;
          LOBYTE(v12) = 1;
          v5 = v10;
          v6 = *(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v10 + 20);
          CoTaskMemFree(0);
          v4 = v6(v6, v5, -2147123200, lpRootPathName);
          if ( v4 >= 0 )
          {
            DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
            if ( CDrives_EnablePropertiesTools((int)lpRootPathName[0], DriveTypeW) )
            {
              *((_DWORD *)this + 143) = PathGetDriveNumberW(lpRootPathName[0]);
              *a4 = 0;
            }
          }
          LOBYTE(v12) = 2;
          CoTaskMemFree((LPVOID)lpRootPathName[0]);
        }
        v12 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
      }
    }
  }
  if ( CDrivesDefragmentCommand::_CheckAndGetDefragmentPath((CDrivesDefragmentCommand *)((char *)this - 8)) < 0 )
    *a4 = 1;
  return v4;
}
