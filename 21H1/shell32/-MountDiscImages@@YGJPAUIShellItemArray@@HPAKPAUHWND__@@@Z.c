/*
 * XREFs of ?MountDiscImages@@YGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94F31
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UAGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z @ 0x69B94A90 (-Mount@CElevatableDiscImageMount@@UAGJPAUIShellItemArray@@HPAKPAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SetAppStartingCursor@8 @ 0x69905D00 (_SetAppStartingCursor@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z @ 0x69B94535 (-GetDriveLetterFromVirtualDiskImageFile@@YGJPAUIShellItem@@PAPAGPA_N@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 */

int __userpurge MountDiscImages@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        unsigned int StackCookie,
        unsigned int *StackCookie_4,
        HWND a6)
{
  int DriveLetterFromVirtualDiskImageFile; // esi
  char *v7; // edi
  unsigned int v8; // ecx
  int v9; // ebx
  char *v10; // eax
  char v11; // bl
  unsigned int v12; // eax
  unsigned __int16 **v14; // [esp+0h] [ebp-A0h]
  unsigned int *v15; // [esp+4h] [ebp-9Ch]
  char *v16; // [esp+14h] [ebp-8Ch]
  int v19; // [esp+24h] [ebp-7Ch]
  int v20; // [esp+28h] [ebp-78h]
  int v21; // [esp+2Ch] [ebp-74h]
  _BYTE v22[62]; // [esp+32h] [ebp-6Eh] BYREF
  char *v23; // [esp+70h] [ebp-30h] BYREF
  int v24; // [esp+74h] [ebp-2Ch]
  int v25; // [esp+78h] [ebp-28h]
  char *v26; // [esp+7Ch] [ebp-24h] BYREF
  int v27; // [esp+80h] [ebp-20h]
  int v28; // [esp+84h] [ebp-1Ch]
  unsigned int v29; // [esp+88h] [ebp-18h] BYREF
  _DWORD **v30[4]; // [esp+8Ch] [ebp-14h] BYREF
  int v31; // [esp+9Ch] [ebp-4h]

  v20 = 0;
  v19 = 0;
  DriveLetterFromVirtualDiskImageFile = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
                                          *(_DWORD *)(*(_DWORD *)a2 + 28),
                                          a2,
                                          &v29);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v7 = 0;
    v24 = 0;
    v23 = 0;
    v25 = 0;
    v31 = 0;
    v22[1] = 1;
    SetAppStartingCursor(StackCookie | 0x100000000LL);
    v8 = 0;
    v21 = 0;
    do
    {
      if ( v8 >= v29 )
        break;
      v30[0] = 0;
      LOBYTE(v31) = 1;
      DriveLetterFromVirtualDiskImageFile = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD ***))(*(_DWORD *)a2 + 32))(
                                              *(_DWORD *)(*(_DWORD *)a2 + 32),
                                              a2,
                                              v8,
                                              v30);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v9 = MountDiscImage(a1, v30[0], a3, (int)v14, v15);
        v19 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v26 = 0;
          v27 = 0;
          v28 = 0;
          LOBYTE(v31) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
          v27 = -1;
          v28 = -1;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(
                                                  &v26,
                                                  (int)v30[0],
                                                  (struct IShellItem *)v22,
                                                  v14,
                                                  (bool *)v15);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v10 = v26;
            v11 = v22[0];
            v16 = v26;
            if ( v26 && !v22[0] )
              ++v20;
            if ( !v21 )
            {
              v26 = 0;
              v28 = 0;
              v27 = 0;
              if ( v7 )
              {
                CoTaskMemFree(v7);
                v10 = v16;
              }
              v25 = -1;
              v7 = v10;
              v24 = -1;
              v23 = v10;
              v22[1] = v11;
            }
          }
          LOBYTE(v31) = 3;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
        }
      }
      LOBYTE(v31) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v30);
      v8 = ++v21;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    SetAppStartingCursor(StackCookie);
    v12 = v29;
    if ( v20 != v29 )
    {
      if ( v20 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
        goto LABEL_33;
      }
      if ( v29 > 1 )
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
        goto LABEL_40;
      }
      if ( v19 < 0 )
      {
        DriveLetterFromVirtualDiskImageFile = v19;
        goto LABEL_32;
      }
      if ( DriveLetterFromVirtualDiskImageFile < 0 )
        goto LABEL_40;
      if ( v22[1] )
      {
        if ( v19 != 1 )
          goto LABEL_32;
        _ShellMessageBoxW(g_hinst, (HWND)StackCookie, (LPCWSTR)0x7D3B, (LPCWSTR)0x7D30, 0x10u);
      }
      else
      {
        if ( v7 )
          goto LABEL_32;
        _ShellMessageBoxW(g_hinst, (HWND)StackCookie, (LPCWSTR)0x7D3A, (LPCWSTR)0x7D30, 0x10u);
      }
      v12 = v29;
    }
LABEL_32:
    if ( DriveLetterFromVirtualDiskImageFile >= 0 )
    {
LABEL_33:
      if ( !a1 )
      {
        if ( v12 == 1 )
        {
          if ( v7 && !v22[1] )
          {
            *(_DWORD *)&v22[18] = v7;
            *(_DWORD *)&v22[6] = 0;
            *(_DWORD *)&v22[22] = 0;
            *(_DWORD *)&v22[26] = 0;
            *(_DWORD *)&v22[2] = 60;
            *(_DWORD *)&v22[10] = StackCookie;
            *(_DWORD *)&v22[14] = L"open";
            *(_DWORD *)&v22[30] = 5;
            memset(&v22[34], 0, 0x1Cu);
            ShellExecuteExW((SHELLEXECUTEINFOW *)&v22[2]);
          }
        }
        else if ( v12 )
        {
          ShellExecuteW((HWND)StackCookie, 0, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0, 0, 5);
        }
      }
    }
LABEL_40:
    v31 = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  }
  return DriveLetterFromVirtualDiskImageFile;
}
